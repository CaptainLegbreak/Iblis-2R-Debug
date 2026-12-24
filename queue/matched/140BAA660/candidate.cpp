void sub_0000000142AB9600(int nValue);   // 0x0000000142AB9600
void sub_0000000142AB9A50(void* pObject, int nValue);   // 0x0000000142AB9A50

// 0x0000000140BAA660
int sub_0000000140BAA660(void* pUnused1, void* pUnused2, void* pObject)
{
    sub_0000000142AB9600(1);
    sub_0000000142AB9A50(pObject, 0);
    return 1;
}
