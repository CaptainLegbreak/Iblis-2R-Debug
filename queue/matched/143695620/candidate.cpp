// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
struct Object_143695620;
struct Object_143695620_1;
struct Object_143695620_2;
struct Object_143695620_3;
struct Object_143695620_4;
struct Object_143695620_1
{
    long long _unk0x00[4];
};
struct Object_143695620
{
    char _unk0x00[0x1F0];
    long long a1F0[5];
    long long a218[4];
    Object_143695620_1 a238[13];
    char _unk0x3D8[0x10];
    Object_143695620_3* p3E8;           // 0x3E8
};
struct Object_143695620_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143695620_3
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
};
struct Object_143695620_4
{
    char _unk0x00[0x704];
    int n704;                           // 0x704
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
void sub_0000000143694EF0(void*, int, void*, void*, void*);   // 0x0000000143694EF0
int sub_00000001436B9020(void*, void*, void*, void*);   // 0x00000001436B9020

// 0x0000000143695620
int sub_0000000143695620(Object_143695620_4* pArg1, Object_143695620* pArg2, int nArg3)
{
    void* pLocal1 = (void*)pArg2->a1F0[nArg3];
    Object_143695620_2* pLocal2 = (Object_143695620_2*)(&pArg2->a238[nArg3]);
    void* pLocal3 = (void*)((char*)pLocal2->p08 - (char*)pLocal2->p10);
    if (pArg2->p3E8->n7C & 3 && (void*)pArg2->a218[nArg3] == (void*)sub_0000000143694EF0 && (!pLocal2->p00 || pLocal3))
    {
        int nLocal4 = sub_00000001436B9020(pLocal1, (void*)0xFFFFFFFFFFFFFFFFULL, (void*)0xFFFFFFFFFFFFFFFFULL, 0);
        if (nLocal4 != -1 && nLocal4 & 1)
        {
            if (!pLocal2->p00)
            {
                pLocal2->p08 = (void*)(long long)(pArg1->n704 << 1);
                pLocal2->p00 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))(pLocal2->p08);
                if (!pLocal2->p00)
                {
                    return 27;
                }
                pLocal2->p10 = 0;
                pLocal2->p18 = 0;
                pLocal3 = pLocal2->p08;
            }
            if (pLocal2->p00)
            {
                do
                {
                } while (false);
                long long nLocal5 = (long long)recv(pLocal1, (void*)((long long)pLocal2->p00 + (long long)pLocal2->p10), *(int*)((char*)&pLocal3 + 0), 0);
                if (nLocal5 > 0)
                {
                    pLocal2->p10 = (void*)((long long)pLocal2->p10 + nLocal5);
                }
            }
            else
            {
                pLocal2->p08 = 0;
            }
        }
    }
    return 0;
}
