// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F15FA0;
struct Object_144F148E0;
struct Object_144F148E0
{
    void* _unk0x00[3];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_00000001405393D0(void*, void*, void*);   // 0x00000001405393D0
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
bool sub_0000000144F15FA0(unsigned long long, Object_144F15FA0*, void*, void*);   // 0x0000000144F15FA0

// 0x0000000144F148E0
bool sub_0000000144F148E0(void* pArg1)
{
    void* pLocal1 = (void*)32;
    void* pLocal2 = (void*)16;
    unsigned char nLocal4;
    Object_144F148E0 tLocal3;
    sub_00000001405393D0(&tLocal3, (void*)32, sub_0000000140383E30(&nLocal4));
    void* pLocal5 = (void*)32;
    void* pLocal6 = sub_000000014033EFC0(pArg1);
    void* pLocal7 = sub_0000000140362620(pArg1);
    void* pLocal8 = sub_0000000140AEC9F0(&tLocal3, 0);
    sub_0000000144F15FA0((unsigned long long)pLocal8, (Object_144F15FA0*)(&pLocal5), pLocal7, pLocal6);
    bool nLocal9 = pLocal5 == (void*)16;
    sub_00000001403871B0(&tLocal3);
    return (bool)nLocal9;
}
