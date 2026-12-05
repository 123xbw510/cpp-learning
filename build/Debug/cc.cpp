// 利用队列实现打印杨辉三角形
#include <cstdio>
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n;
    while (true) {                       // 循环读取,直到输入合法(0 < n < 15)
        cout << "请输入杨辉三角的行数 n(0 < n < 15): ";
        if (cin >> n && n > 0 && n < 15) break;
        if (cin.eof()) {                 // 输入流结束(无 stdin 时),避免死循环
            cout << "没有可用的输入,程序退出。\n";
            system("pause");
            return 0;
        }
        cout << "输入无效,请重新输入!\n";
        cin.clear();                     // 清除错误状态
        cin.ignore(10000, '\n');         // 丢弃本行残留输入
    }

    queue<int> q;
    q.push(1);                       // 第 1 行

    for (int i = 1; i <= n; i++) {   // 逐行打印，共 n 行
        // 上一行的第一个数字比下一行第一个数字右缩进 2 个空格
        for (int k = 0; k < 2 * (n - i); k++) cout << ' ';

        q.push(0);                   // 本行右端的虚拟 0（行结束标志）
        int a = 0;                   // 本行左端的虚拟 0
        for (int j = 1; j <= i; j++) {
            int b = q.front();
            q.pop();
            cout << setw(4) << b;    // 打印当前行（队列中本行）的第 j 个数
            q.push(a + b);           // 生成下一行的第 j 个数并入队
            a = b;                   // 右移
        }
        q.pop();                     // 弹出哨兵 0
        q.push(a);                   // 补上下一行最后一个数 = a + 0

        cout << '\n';
    }
    system("pause");   // 让窗口停留,防止一闪而过
    return 0;
}
