// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2Record1403C3FE0Strc;
struct Object_14046D6B0;
struct Object_14046D6B0_1;
struct Object_14046D6B0_2;
struct Object_14046D6B0_3;
struct Object_14046D6B0_4;
struct Object_1404710D0_Arg2;
struct Object_140477AC0;
struct Object_1404710D0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_14046D6B0_4
{
    void* _unk0x00[2];
};
struct Object_14046D6B0_3
{
    void* _unk0x00[2];
};
struct Object_14046D6B0_2
{
    void* _unk0x00[10];
};
struct Object_14046D6B0_1
{
    void* _unk0x00[6];
};
struct Object_14046D6B0
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_140477AC0
{
    char _unk0x00[0x70];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403C6A90(void*, void*);   // 0x00000001403C6A90
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D3740(void*, void*, void*, void*);   // 0x00000001403D3740
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
void sub_000000014046EDA0(void*, void*);   // 0x000000014046EDA0
void sub_00000001404710D0(void*, Object_1404710D0_Arg2);   // 0x00000001404710D0
void* sub_0000000140474340(void*, void*, void*);   // 0x0000000140474340
void sub_00000001404772D0(void*);   // 0x00000001404772D0
bool sub_0000000140477AC0(Object_140477AC0*);   // 0x0000000140477AC0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477B50(void*);   // 0x0000000140477B50
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void sub_00000001406F2C60(void*, void*);   // 0x00000001406F2C60

// 0x000000014046D6B0
bool sub_000000014046D6B0(Object_14046D6B0* pArg1, D2Record1403C3FE0Strc* pArg2)
{
    if (!sub_0000000140477AE0(&pArg1->n00))
        return false;
    Object_140477AC0 tLocal1;
    sub_00000001406F2C60(&tLocal1, pArg2);
    if (!sub_0000000140477AC0(&tLocal1))
    {
        bool bLocal2 = false;
        sub_00000001404772D0(&tLocal1);
        return bLocal2;
    }
    Object_14046D6B0_1 tLocal3;
    sub_00000001403D3010(&tLocal3, nullptr, (void*)256);
    Object_14046D6B0_2 tLocal4;
    sub_00000001403D3740(&tLocal4, &tLocal3, nullptr, (void*)32);
    void* pLocal5 = sub_0000000140477B50(&tLocal1);
    sub_00000001403C6A90(pLocal5, &tLocal4);
    Buffer tLocal6;
    sub_000000014046EDA0(&tLocal6, sub_0000000140479AF0(pArg2));
    void* pLocal7 = sub_0000000140477BC0(&pArg1->n00);
    Object_14046D6B0_3 tLocal8;
    Object_14046D6B0_4 tLocal9;
    tLocal9 = *(Object_14046D6B0_4*)sub_0000000140474340(&tLocal8, &tLocal3, &tLocal6);
    sub_00000001404710D0(pLocal7, *(Object_1404710D0_Arg2*)(&tLocal9));
    bool bLocal10 = true;
    FreeBuffer(tLocal6);
    sub_00000001403D4C90(&tLocal4);
    sub_00000001403D4C60(&tLocal3);
    sub_00000001404772D0(&tLocal1);
    return bLocal10;
}
