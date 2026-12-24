extern int _access_s(const char* path, int mode); // 0x0000000143B01C30
// 0x0000000143B01BE0
int _access(const char* path, int mode)
{
    return _access_s(path, mode) == 0 ? 0 : -1;
}
