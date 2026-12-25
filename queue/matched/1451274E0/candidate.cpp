// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451274E0;
struct Object_1451274E0_1;
struct Object_1451274E0_2;
struct Object_1451274E0_3;
struct Object_14512A180;
struct sub_0000000145007520_Arg;
struct sub_0000000145007520_Arg
{
    sub_0000000145007520_Arg(void*);   // 0x0000000145007520
    sub_0000000145007520_Arg(const sub_0000000145007520_Arg&);
    char _unk0x00[0x10];
};
struct Object_1451274E0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_1451274E0_2
{
    void* _unk0x00[3];
};
struct Object_1451274E0_1
{
    void* _unk0x00[3];
};
struct Object_1451274E0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14512A180
{
    char _unk0x00[0x98];
};

extern char g_0000000149CEBF88[];   // 0x0000000149CEBF88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000144FDBA00(void*, void*, void*);   // 0x0000000144FDBA00
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void* sub_000000014504E6B0(void*, sub_0000000145007520_Arg);   // 0x000000014504E6B0
void sub_000000014504E720(void*);   // 0x000000014504E720
void sub_000000014504E780(void*);   // 0x000000014504E780
void* sub_000000014504FD80(void*, void*);   // 0x000000014504FD80
void* sub_000000014512A180(Object_14512A180*, unsigned char*);   // 0x000000014512A180
bool sub_000000014512D520(void*, void*);   // 0x000000014512D520
void* sub_000000014512D930(void*);   // 0x000000014512D930
void* sub_000000014512D9B0(void*);   // 0x000000014512D9B0
void* sub_000000014512EA90(void*);   // 0x000000014512EA90
void* sub_000000014512FAB0(void*, void*);   // 0x000000014512FAB0
void* sub_000000014512FF90(void*, void*);   // 0x000000014512FF90

// 0x00000001451274E0
void sub_00000001451274E0(Object_1451274E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001450149F0(pArg4);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Log Flush", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000144FDBA00(pLocal1, &tLocal2, g_0000000149CEBF88);
    FreeBuffer(tLocal2);
    void* pLocal4 = &pArg1->n38;
    Object_1451274E0_1 tLocal5;
    sub_000000014512FAB0(pLocal4, &tLocal5);
    Object_1451274E0_2 tLocal6;
    sub_000000014512FF90(pLocal4, &tLocal6);
    for (; sub_000000014512D520(&tLocal5, &tLocal6); sub_000000014512D9B0(&tLocal5))
    {
        Object_1451274E0_3** pLocal7 = (Object_1451274E0_3**)sub_000000014512D930(&tLocal5);
        Object_14512A180 tLocal8;
        sub_000000014504E6B0(&tLocal8, sub_0000000145007520_Arg(pArg4));
        sub_000000014504FD80(&tLocal8, sub_000000014512EA90(*pLocal7));
        sub_000000014504E780(&tLocal8);
        bool bLocal9 = (*pLocal7)->Slot2();
        sub_000000014512A180(&tLocal8, (unsigned char*)(&bLocal9));
        sub_000000014504E780(&tLocal8);
        sub_000000014504E720(&tLocal8);
    }
    sub_00000001450110F0(pArg4);
}
