// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall gethostname(void*, int);
extern "C" __declspec(dllimport) int __stdcall getaddrinfo(void*, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall freeaddrinfo(void*);
struct Object_142A2D3A0;
struct Object_142A2D3E0;
struct Object_142A2B4C0;
struct Object_142A2B4C0_1;
struct Object_142A2B4C0_2;
struct Object_142A2B4C0_3;
struct Object_142A2B4C0_4;
struct Object_142A2B4C0
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    Object_142A2B4C0_3* p20;            // 0x20
    Object_142A2B4C0_4* p28;            // 0x28
    void* _unk0x30[1];
};
struct Object_142A2B4C0_1
{
    long long _unk0x00[32];
};
struct Object_142A2B4C0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_142A2B4C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142A2B4C0_4
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000140345910(void*);   // 0x0000000140345910
int sub_00000001416CEE80(void*);   // 0x00000001416CEE80
void* sub_0000000142A29200(void*, void*);   // 0x0000000142A29200
bool sub_0000000142A2D3A0(Object_142A2D3A0*);   // 0x0000000142A2D3A0
bool sub_0000000142A2D3E0(Object_142A2D3E0*);   // 0x0000000142A2D3E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A2B4C0
void* sub_0000000142A2B4C0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_142A2B4C0 tLocal1;
    sub_0000000140345450(&tLocal1);
    if (!pArg2)
    {
        Object_142A2B4C0_1 tLocal2;
        gethostname(&tLocal2, sub_00000001416CEE80(&tLocal2));
        pArg2 = &tLocal2;
    }
    if (!getaddrinfo(pArg2, 0, 0, &tLocal1.p18))
    {
        Object_142A2B4C0_2* pLocal3 = (Object_142A2B4C0_2*)tLocal1.p18;
        for (; pLocal3; pLocal3 = (Object_142A2B4C0_2*)pLocal3->p28)
        {
            if (nArg3 && sub_0000000142A2D3E0((Object_142A2D3E0*)pLocal3))
            {
                tLocal1.p20 = (Object_142A2B4C0_3*)pLocal3->p20;
                tLocal1.n10 = 2;
                memcpy(&tLocal1, &tLocal1.p20->n08, 16);
                break;
            }
            else
            {
                if (sub_0000000142A2D3A0((Object_142A2D3A0*)pLocal3))
                {
                    tLocal1.p28 = (Object_142A2B4C0_4*)pLocal3->p20;
                    tLocal1.n10 = 1;
                    memcpy(&tLocal1, &tLocal1.p28->n04, 4);
                    if ((tLocal1.n00 & 255) == 172 && (tLocal1.n00 >> 8 & 255) == 31)
                    {
                        continue;
                    }
                    if ((tLocal1.n00 & 255) == 10 && !(tLocal1.n00 >> 8 & 255) && (tLocal1.n00 >> 16 & 255) == 75 && (tLocal1.n00 >> 24 & 255) == 1)
                    {
                        continue;
                    }
                    if (!nArg3)
                    {
                        break;
                    }
                }
            }
        }
        freeaddrinfo(tLocal1.p18);
    }
    sub_0000000142A29200(pArg1, &tLocal1);
    sub_0000000140345910(&tLocal1);
    return pArg1;
}
