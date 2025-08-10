#include<bits/stdc++.h>
#include<windows.h>

using namespace std;
string ans;

// 代码风格定制器 Code Style Customizer
// 作者：linlin1195 author: linlin1195
// 版本：V1.0_RC version: V1.0_RC

void ask(int x){
    if(x==1){
        cout << "请选择你的头文件#include后是否添加空格。" << endl;
        cout << "1. 有空格 ( #include <bits/stdc++.h> )" << endl;
        cout << "2. 无空格 ( #include<bits/stdc++.h> )" << endl;
        cout << "请输入数字 : " << endl;
        string s;
        cin >> s;
        if(s=="1"){
            ans += "我喜欢在#include后添加空格。\n";
        }else{
            ans += "我不喜欢在#include后添加空格。\n";
        }
    }
    if(x==2){
        cout << "请选择你是否会在 using namespace std; 后空行。" << endl;
        cout << "1. 有空行" << endl;
        cout << "2. 无空行" << endl;
        cout << "请输入数字 : " << endl;
        string s;
        cin >> s;
        if(s=="1"){
            ans += "我喜欢在using namespace std;后空行。\n";

        }else{
            ans += "我不喜欢在using namespace std;后空行。\n";
        }
    }
    if(x==3){
        cout << "请选择你是否会在大括号前转行。" << endl;
        cout << "1. 会。  （ int main(){} ）" << endl;

        cout << "2. 不会。（ int main()" << endl;
        cout << "            {} ）" << endl;
        cout << "请输入数字 : " << endl;
        string s;
        cin >> s;
        if(s=="1"){
            ans += "我喜欢在大括号前转行。\n";
        }else{
            ans += "我不喜欢在大括号前转行。\n";
        }
    }
    if(x==4){
        cout << "请选择你是否会在循环时空格" << endl;
        cout << "1. 会。   （ for(int i = 1; i <= n; i ++){} ）" << endl;
        cout << "2. 不会。 （ for(int i=1;i<=n;i++){} ）" << endl;
        cout << "请输入数字 : " << endl;
        string s;
        cin >> s;
        if(s=="1"){
            ans += "我喜欢在for循环时空格。\n";
            ans += "类似：for(int i = 1; i <= n; i ++){}\n";
        }else{
            ans += "我不喜欢在for循环时空格。\n";
            ans += "类似：for(int i=1;i<=n;i++){}\n";
        }
    }
    if(x==5){
        cout << "请选择你是否会在做运算时添加空格" << endl;

        cout << "1. 会。  （ a += b ）" << endl;
        cout << "2. 不会。（ a+b ）" << endl;
        cout << "请输入数字 : " << endl;
        string s;
        cin >> s;
        if(s=="1"){
            ans += "我喜欢在运算时添加空格。\n";

        }else{
            ans += "我不喜欢在运算时添加空格。\n";
        }
    }

}





int main(){
	system("color B1");
    system("title 代码风格定制器 V1.0_RC");
    cout << "Code Style Customizer | 代码风格定制器" << endl;
    cout << "作者: linlin1195 author: linlin1195" << endl;
    cout << "版本: V1.0_RC version: V1.0_RC" << endl;
    cout << "此程序仅定制 C++ 代码风格!" << endl;
    cout << endl;
    cout << "请选择定制模式：" << endl;
    cout << "1. 简易定制模式" << endl;
    cout << "2. 详细定制模式" << endl;
    cout << "请输入数字 : " << endl;
    string s;
    cin >> s;
    if(s=="1"){
        system("title 代码风格定制器 V1.0_RC 简易定制模式");
        //cout << "简易定制模式" << endl;
        ask(3);
        ask(4);
        ask(5);
    }else{
        system("title 代码风格定制器 V1.0_RC 详细定制模式");
        //cout << "详细定制模式" << endl;
        ask(1);
        ask(2);
        ask(3);
        ask(4);
        ask(5);
    }
    ans += "以上为我的偏好设置，请在代码中修改使得符合我的偏好。"; 
    cout << "定制完成!" << endl;
    cout << "定制结果已保存至你的安装目录下（本程序所在位置）的custom.txt文件中。" << endl;
    cout << "你可以复制进AI窗口中进行执行。" << endl;
    ofstream fout("custom.txt");
    if(!fout){
        cout << "文件打开失败！" << endl;
    }
    fout << ans;
    fout.close();
    cout << endl;
    cout << "如果文件无法打开，请复制下面信息。" << endl;
    cout << "----------------------------------" << endl;
    cout << ans << endl;
    cout << "----------------------------------" << endl;
    return 0;
}
