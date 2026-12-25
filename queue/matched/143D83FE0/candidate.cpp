// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D83FE0;
struct Object_143D83FE0_1;
struct Object_143D83FE0_2;
struct Object_143D83FE0_3;
struct Object_143D83FE0_4;
struct sub_0000000143CA1600_Record;
struct Object_143D83FE0_4
{
    void* _unk0x00[2];
};
struct Object_143D83FE0_3
{
    void* _unk0x00[2];
};
struct Object_143D83FE0_2
{
    void* _unk0x00[6];
};
struct Object_143D83FE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    Object_143D83FE0** p28;                 // 0x28
};
struct Object_143D83FE0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

extern char g_000000014B79E790[];   // 0x000000014B79E790
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000143C6BFC0(void*, void*, void*);   // 0x0000000143C6BFC0
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void sub_0000000143C81DF0(void*, void*, void*);   // 0x0000000143C81DF0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
int sub_0000000143D1BFC0(void*, void*, void*, void*, unsigned char);   // 0x0000000143D1BFC0

// 0x0000000143D83FE0
void sub_0000000143D83FE0(Object_143D83FE0_1* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        Buffer tLocal1;
        InlineString16(&tLocal1);
        Buffer tLocal2;
        InlineString16(&tLocal2);
        sub_00000001404109E0(&tLocal1, (void*)"Invite failed to send to %s", sub_000000014033DC20(&tLocal2));
        void* pLocal3 = &(*pArg1->p28)->nF0;
        sub_0000000143C81DF0(pLocal3, (void*)3, &tLocal1);
        FreeBuffer(tLocal2);
        FreeBuffer(tLocal1);
    }
    Buffer tLocal4;
    InlineString16(&tLocal4);
    void* pLocal5 = &(*pArg1->p28)->nF0;
    Object_143D83FE0_2 tLocal6;
    void* pLocal7 = sub_0000000143C7A790(&tLocal6, 1);
    bool bLocal8 = sub_0000000143D1BFC0(pLocal5, &pArg1->n00, &tLocal4, pLocal7, 0) == 2;
    sub_0000000143C7C260(&tLocal6);
    if (bLocal8)
    {
        Buffer tLocal9;
        InlineString16(&tLocal9);
        if (nArg2 != 0)
        {
            void* pLocal10 = sub_000000014033DC20(&tLocal4);
            Object_143D83FE0_3 tLocal11;
            Object_143D83FE0_3* pLocal12 = &tLocal11;
            void* pLocal13 = sub_0000000140F44630(sub_0000000140384160(pLocal12, (void*)"D2CommandsGameInviteFailure"));
            sub_00000001404109E0(&tLocal9, pLocal13, pLocal10);
        }
        else
        {
            void* pLocal14 = sub_000000014033DC20(&tLocal4);
            Object_143D83FE0_4 tLocal15;
            Object_143D83FE0_4* pLocal16 = &tLocal15;
            void* pLocal17 = sub_0000000140F44630(sub_0000000140384160(pLocal16, (void*)"D2CommandsGameInviteSuccess"));
            sub_00000001404109E0(&tLocal9, pLocal17, pLocal14);
        }
        void* pLocal18 = &sub_0000000143CA1600()->tMember510300;
        sub_0000000143C6BFC0(pLocal18, g_000000014B79E790, &tLocal9);
        FreeBuffer(tLocal9);
    }
    FreeBuffer(tLocal4);
}
