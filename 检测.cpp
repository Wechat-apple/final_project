bool readItemField(const string& prompt, string& value) {
    if (!readLine(prompt, value)) {
        return false;
    }
    if (value.empty() || value.find('|') != string::npos) {
        cout << "输入不能为空，也不能包含竖线 |。" << endl;
        return false;
    }
    return true;
}
