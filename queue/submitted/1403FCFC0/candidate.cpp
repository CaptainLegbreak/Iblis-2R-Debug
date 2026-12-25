// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140356B90;
struct Object_1403FCFC0;
struct Object_1403FCFC0_1;
struct Object_1403FCFC0_2;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1403FCFC0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1403FCFC0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* p08;                              // 0x08
};
struct Object_1403FCFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned int n60;                       // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x3];
    Object_1403FCFC0_2* p68;                // 0x68
    unsigned char n70;                      // 0x70
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001403FE9E0(void*, void*);   // 0x00000001403FE9E0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F6E2D0(void*);   // 0x0000000140F6E2D0
void sub_000000014158EA90();   // 0x000000014158EA90
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
bool sub_0000000141592090();   // 0x0000000141592090
int sub_000000014199C060();   // 0x000000014199C060
void sub_000000014199DDA0(int, void*, int);   // 0x000000014199DDA0
bool sub_0000000143C5C720();   // 0x0000000143C5C720

// 0x00000001403FCFC0
void sub_00000001403FCFC0(Object_1403FCFC0* pArg1)
{
    unsigned char nLocal1 = 0;
    LootFilterString tLocal2;
    D2Value1414FAA90Strc(&tLocal2, &pArg1->n00);
    if (!pArg1->n28 && (pArg1->n29 || pArg1->n2A))
    {
        if (!sub_0000000140336690())
        {
            int nLocal3 = (int)sub_0000000140363840(&pArg1->n30);
            void* pLocal4 = sub_000000014033DC20(&pArg1->n30);
            int nLocal5 = sub_000000014199C060();
            sub_000000014199DDA0(nLocal5, pLocal4, nLocal3);
        }
        if (sub_0000000141592090())
            sub_0000000140F6E2D0((void*)(unsigned long long)pArg1->n60);
    }
    else if (pArg1->n28)
    {
        sub_000000014158EA90();
        nLocal1 = 1;
    }
    else if (!pArg1->n64)
    {
        sub_000000014158EA90();
        nLocal1 = 1;
    }
    else
    {
        if (!pArg1->n2A)
        {
            sub_000000014158EA90();
            if (!sub_0000000143C5C720())
                sub_0000000140387B90(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"GoOnlineNotification")));
        }
        Object_140356B90 tLocal6;
        sub_0000000140385CB0(&tLocal6);
        sub_0000000141590370(sub_000000014033DC20(&tLocal2), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strOk")), &tLocal6, 0);
        sub_0000000140356B90(&tLocal6);
        nLocal1 = 1;
    }
    Object_1403FCFC0_1 tLocal7;
    tLocal7.n00 = pArg1->p68->n08;
    tLocal7.n04 = pArg1->n29;
    tLocal7.n05 = pArg1->n2A;
    tLocal7.n06 = nLocal1;
    tLocal7.p08 = sub_000000014033DC20(&tLocal2);
    void* pLocal8 = &pArg1->n70;
    sub_00000001403FE9E0(pLocal8, &tLocal7);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
