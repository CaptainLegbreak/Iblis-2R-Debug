// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CC7710;
struct Object_143CC7710_1;
struct Object_143CC7710_2;
struct Object_143CC7710_3;
struct Object_143CC7710_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143CC7710_2
{
    char _unk0x00[0x30];
};
struct Object_143CC7710_1
{
    char _unk0x00[0x2F250];
    void* p2F250;                           // 0x2F250
    Object_143CC7710_3* p2F258;             // 0x2F258
};
struct Object_143CC7710
{
    void* _unk0x00[10];
};
struct Buffer
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000143C81DF0(void*, void*, void*);   // 0x0000000143C81DF0
void sub_0000000143CD1B20(void*, void*, void*);   // 0x0000000143CD1B20
void* sub_0000000143CD38A0(void*);   // 0x0000000143CD38A0
void* sub_0000000143CD41C0(void*, void*, void*);   // 0x0000000143CD41C0
void sub_0000000143CD63A0(void*);   // 0x0000000143CD63A0
void sub_0000000143CD6B10(void*);   // 0x0000000143CD6B10
void sub_0000000143CDE050(void*, void*);   // 0x0000000143CDE050
void sub_0000000143CDE0D0(void*, int);   // 0x0000000143CDE0D0
void* sub_00000001453D4600(void*);   // 0x00000001453D4600
void sub_00000001453D4650(void*);   // 0x00000001453D4650

// 0x0000000143CC7710
void sub_0000000143CC7710(Object_143CC7710_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143CC7710 tLocal1;
    sub_00000001453D4600(&tLocal1);
    if (pArg2 > nullptr)
    {
        sub_0000000143CDE050(&tLocal1, pArg2);
        sub_0000000143CDE0D0(&tLocal1, 1);
    }
    void* pLocal2 = pArg1->p2F250;
    Object_143CC7710_2 tLocal3;
    void* pLocal4 = sub_0000000143CD41C0(&tLocal3, sub_0000000143CD38A0(pArg3), pArg1);
    sub_0000000143CD1B20(pLocal2, &tLocal1, pLocal4);
    sub_0000000143CD63A0(&tLocal3);
    if (pArg1->p2F258)
    {
        Buffer tLocal5;
        InlineString16(&tLocal5);
        sub_00000001404109E0(&tLocal5, (void*)"On Get Leaderboard Info Started");
        void* pLocal6 = &pArg1->p2F258->nF0;
        sub_0000000143C81DF0(pLocal6, (void*)4, &tLocal5);
        FreeBuffer(tLocal5);
    }
    sub_00000001453D4650(&tLocal1);
    sub_0000000143CD6B10(pArg3);
}
