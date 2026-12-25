// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141119E80;
struct sub_0000000140354F20_Arg;
struct sub_0000000140354F20_Arg
{
    sub_0000000140354F20_Arg(void*, void*);   // 0x0000000140354F20
    sub_0000000140354F20_Arg(const sub_0000000140354F20_Arg&);
    char _unk0x00[0xB8];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_141119E80
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014106DA60(void*, sub_0000000140354F20_Arg);   // 0x000000014106DA60
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001410CBBE0(void*, void*, void*, int);   // 0x00000001410CBBE0
void sub_000000014110AC50(void*);   // 0x000000014110AC50
bool sub_000000014110FBD0(void*);   // 0x000000014110FBD0
void* sub_000000014110FCE0(void*);   // 0x000000014110FCE0
void* sub_0000000141119E80(Object_141119E80*);   // 0x0000000141119E80
unsigned char* GetInstance();   // 0x0000000142B78350
float sub_0000000142FE6020(void*, void*, int, int, int, float);   // 0x0000000142FE6020
int sub_000000014376F3C0(void*, void*, int);   // 0x000000014376F3C0
float sub_000000014376F5F0(void*, void*);   // 0x000000014376F5F0

// 0x00000001410B0A00
void sub_00000001410B0A00(void** pArg1, int nArg2)
{
    void* pLocal1 = pArg1[0];
    void* pLocal2 = pArg1[1];
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    void* pLocal5 = pArg1[2];
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal4);
    int nLocal7 = sub_000000014376F3C0(&tLocal6, nullptr, 10);
    FreeBuffer(tLocal6);
    unsigned char nLocal8;
    void* pLocal9 = sub_0000000140335370(&nLocal8);
    void* pLocal10 = pArg1[3];
    Buffer tLocal11;
    sub_00000001403353E0(&tLocal11, (void const*)pLocal10, (unsigned long long)pLocal9);
    int nLocal12 = sub_000000014376F3C0(&tLocal11, nullptr, 10);
    FreeBuffer(tLocal11);
    unsigned char nLocal13;
    void* pLocal14 = sub_0000000140335370(&nLocal13);
    void* pLocal15 = pArg1[4];
    Buffer tLocal16;
    sub_00000001403353E0(&tLocal16, (void const*)pLocal15, (unsigned long long)pLocal14);
    int nLocal17 = sub_000000014376F3C0(&tLocal16, nullptr, 10);
    FreeBuffer(tLocal16);
    unsigned char nLocal18;
    void* pLocal19 = sub_0000000140335370(&nLocal18);
    void* pLocal20 = pArg1[5];
    Buffer tLocal21;
    sub_00000001403353E0(&tLocal21, (void const*)pLocal20, (unsigned long long)pLocal19);
    float fLocal22 = sub_000000014376F5F0(&tLocal21, nullptr);
    FreeBuffer(tLocal21);
    void* pLocal23 = sub_0000000141119E80((Object_141119E80*)GetInstance());
    void* pLocal24;
    sub_00000001410CBBE0(pLocal23, &pLocal24, pLocal1, 0);
    if (sub_000000014110FBD0(&pLocal24))
    {
        unsigned char nLocal25;
        unsigned char nLocal26;
        sub_0000000142FE6020(sub_000000014110FCE0(&pLocal24), sub_000000014106DA60(&nLocal25, sub_0000000140354F20_Arg(pLocal2, sub_0000000140335370(&nLocal26))), nLocal7, nLocal12, nLocal17, fLocal22);
    }
    sub_000000014110AC50(&pLocal24);
}
