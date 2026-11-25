#include <iostream>
#include <string>

using namespace std;

int rods[4][100];
int sz[4];
int total_disks = 5;
int k = 0;
void printRods() {
    for (int level = total_disks - 1; level >= 0; --level) {
        for (int r = 1; r <= 3; ++r) {
            int disk = (level < sz[r]) ? rods[r][level] : 0;
            
            string pad(total_disks - disk, ' ');
            string ring(disk, '=');
            
            cout << pad << ring << "|" << ring << pad << "   ";
        }
        cout << "\n";
    }
    
    string base(total_disks * 2 + 1, '-');
    cout << base << "   " << base << "   " << base << "\n";
    
    string num_pad(total_disks, ' ');
    cout << num_pad << "1" << num_pad << "   "
         << num_pad << "2" << num_pad << "   "
         << num_pad << "3" << num_pad << "\n\n";
}

void han(int n, int start, int point, int temp)
{
    if (n <= 0)
        return;

    han(n - 1, start, temp, point);
    
    int disk = rods[start][--sz[start]];
    rods[point][sz[point]++] = disk;

    cout << start << " => " << point << endl;
    printRods();
    k++;
    
    han(n - 1, temp, point, start);
}

int main()
{
    int n = 5;
    cout << "Enter the number of disks (default 5): ";
    cin >> n;
    total_disks = n;

    for (int i = n; i >= 1; --i) {
        rods[1][sz[1]++] = i;
    }

    cout << "\nStart:\n";
    printRods();

    han(n, 1, 3, 2);
    cout << k << endl;
    return 0;
}
