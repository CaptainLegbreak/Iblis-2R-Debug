// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_143694BA0;
struct Object_143696DC0;
struct Object_143696DC0_1;
struct Object_1436C46E0;
struct Object_1436C46E0_1;
struct Object_1436C46E0_2;
struct Object_1436C46E0_3;
struct Object_1436C46E0_4;
struct Object_1436C46E0_5;
struct Object_1436C46E0_1
{
    long long _unk0x00[3];
};
struct Object_1436C46E0
{
    char _unk0x00[0x1F0];
    long long a1F0[5];
    long long a218[2];
    long long a228[10];
    Object_1436C46E0_1 a278[23];
    char _unk0x4A0[0x8];
    void* p4A8;                         // 0x4A8
};
struct Object_1436C46E0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_1436C46E0_4* p08;            // 0x08
};
struct Object_1436C46E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1436C46E0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1436C46E0_5
{
    long long _unk0x00[1];
};

extern char g_0000000149AE2908[];   // 0x0000000149AE2908
extern char g_0000000149AE2928[];   // 0x0000000149AE2928
extern char g_0000000149AE2948[];   // 0x0000000149AE2948
extern char g_0000000149AE2978[];   // 0x0000000149AE2978
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_0000000143696DC0(Object_143696DC0*, Object_143696DC0_1*, unsigned char);   // 0x0000000143696DC0
int sub_00000001436B9020(void*, void*, void*, void*);   // 0x00000001436B9020
void sub_00000001436BF990(void*, int, void*, void*, void*);   // 0x00000001436BF990
void sub_00000001436C05D0(void*, int, void*, void*, void*);   // 0x00000001436C05D0
int sub_00000001436C1A00(void*, void*, int);   // 0x00000001436C1A00
int sub_00000001436C3280(void*, void*, int);   // 0x00000001436C3280
int sub_00000001436C4150(void*, void*, int);   // 0x00000001436C4150

// 0x00000001436C46E0
int sub_00000001436C46E0(void* pArg1, Object_1436C46E0* pArg2, int nArg3, unsigned char nArg4, Object_1436C46E0_3* pArg5)
{
    Object_1436C46E0_2* pLocal1 = (Object_1436C46E0_2*)(&pArg2->a278[nArg3]);
    void* pLocal2 = (void*)pArg2->a1F0[nArg3];
    if (pLocal1->n00 == 2)
    {
        pArg5->n00 = 1;
        return 0;
    }
    void* pLocal3;
    int nLocal4;
    if (!pLocal1->n04)
    {
        pLocal3 = sub_0000000143696DC0((Object_143696DC0*)pArg1, 0, 1);
        if ((long long)pLocal3 < 0)
        {
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2908);
            return 28;
        }
        nLocal4 = sub_00000001436C1A00(pArg1, pArg2, nArg3);
        if (nLocal4)
        {
            return nLocal4;
        }
    }
    while (pLocal1->n04 == 1 || pLocal1->n04 == 2 || pLocal1->n04 == 3)
    {
        pLocal3 = sub_0000000143696DC0((Object_143696DC0*)pArg1, 0, 1);
        if ((long long)pLocal3 < 0)
        {
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2928);
            return 28;
        }
        if (pLocal1->n04 == 2 || pLocal1->n04 == 3)
        {
            void* pLocal5 = pLocal1->n04 == 3 ? pLocal2 : (void*)0xFFFFFFFFFFFFFFFFULL;
            void* pLocal6 = pLocal1->n04 == 2 ? pLocal2 : (void*)0xFFFFFFFFFFFFFFFFULL;
            int nLocal7 = sub_00000001436B9020(pLocal6, (void*)0xFFFFFFFFFFFFFFFFULL, pLocal5, nArg4 ? 0 : pLocal3);
            if (nLocal7 < 0)
            {
                sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2948, WSAGetLastError());
                return 35;
            }
            else
            {
                if (!nLocal7)
                {
                    if (nArg4)
                    {
                        pArg5->n00 = 0;
                        return 0;
                    }
                    else
                    {
                        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2978);
                        return 28;
                    }
                }
            }
        }
        nLocal4 = sub_00000001436C3280(pArg1, pArg2, nArg3);
        if (nLocal4 || (nArg4 && (pLocal1->n04 == 1 || pLocal1->n04 == 2 || pLocal1->n04 == 3)))
        {
            return nLocal4;
        }
    }
    if (pLocal1->n04 == 4)
    {
        nLocal4 = sub_00000001436C4150(pArg1, pArg2, nArg3);
        if (nLocal4)
        {
            return nLocal4;
        }
    }
    if (pLocal1->n04 == 5)
    {
        pLocal1->n00 = 2;
        pArg2->a218[nArg3] = (long long)sub_00000001436BF990;
        pArg2->a228[nArg3] = (long long)sub_00000001436C05D0;
        *(Object_1436C46E0_5*)&pArg2->p4A8 = *(Object_1436C46E0_5*)&pLocal1->p08->p08;
        pArg5->n00 = 1;
    }
    else
    {
        pArg5->n00 = 0;
    }
    pLocal1->n04 = 0;
    return 0;
}
