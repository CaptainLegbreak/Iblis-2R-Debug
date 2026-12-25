// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B12A448;   // 0x000000014B12A448
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143BC5910(void*);   // 0x0000000143BC5910
void sub_0000000143BC5D80(void(*)());   // 0x0000000143BC5D80
void sub_0000000143BC5E90();   // 0x0000000143BC5E90

// 0x0000000143BC5EE0
void sub_0000000143BC5EE0()
{
    void* pLocal1 = operator new(8);
    g_000000014B12A448 = pLocal1 ? sub_0000000143BC5910(pLocal1) : 0;
    sub_0000000143BC5D80((void(*)())sub_0000000143BC5E90);
}
