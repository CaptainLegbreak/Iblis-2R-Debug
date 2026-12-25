// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143438C10;
struct Object_143438C10
{
    void* p00;                          // 0x00
};

void* sub_00000001434014B0(void*, unsigned int);   // 0x00000001434014B0
void sub_0000000143438C70(void*);   // 0x0000000143438C70

// 0x0000000143438C10
void sub_0000000143438C10(Object_143438C10* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_00000001434014B0(pLocal1, 1);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_0000000143438C70(pArg1);
}
