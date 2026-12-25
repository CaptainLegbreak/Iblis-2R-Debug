// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14536AF80;
struct Object_1457998B0;
struct Object_1457998B0_1;
struct Object_1457998B0_2;
struct Object_1457998B0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1457998B0_1
{
    char _unk0x00[0x40];
};
struct Object_1457998B0
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001419E9B50(void*, unsigned char, void*);   // 0x00000001419E9B50
int sub_000000014358B3A0(void*);   // 0x000000014358B3A0
void* sub_000000014536AEF0();   // 0x000000014536AEF0
int sub_000000014536AF80(void*, void*, Object_14536AF80*);   // 0x000000014536AF80
void sub_0000000145799250(void*);   // 0x0000000145799250
void* sub_000000014579C880(void*, void*);   // 0x000000014579C880
bool sub_00000001457E5D40(void*);   // 0x00000001457E5D40
void* sub_00000001457E61E0(void*, void*);   // 0x00000001457E61E0
void* sub_00000001457E7CB0(void*, void*);   // 0x00000001457E7CB0

// 0x00000001457998B0
void* sub_00000001457998B0(void* pArg1, Object_1457998B0* pArg2, void* pArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (pArg2->Slot1())
    {
        Buffer tLocal2;
        String_000000014005D040(&tLocal1, sub_00000001457E7CB0(pArg2, &tLocal2));
        FreeBuffer(tLocal2);
        Buffer tLocal3;
        sub_0000000145799250(sub_000000014579C880(pArg2, &tLocal3));
        FreeBuffer(tLocal3);
    }
    if (sub_00000001403975D0(&tLocal1) && sub_00000001457E5D40(pArg3))
    {
        Buffer tLocal4;
        String_000000014005D040(&tLocal1, sub_00000001457E61E0(pArg3, &tLocal4));
        FreeBuffer(tLocal4);
        if (!sub_00000001403975D0(&tLocal1) && !sub_000000014033E540(&tLocal1, (void*)"0.0.", nullptr))
            sub_00000001403965F0(&tLocal1);
    }
    if (sub_00000001403975D0(&tLocal1))
    {
        Object_14536AF80* pLocal5 = (Object_14536AF80*)sub_000000014536AEF0();
        Object_1457998B0_1 tLocal6;
        sub_000000014536AF80(&tLocal6, (void*)(unsigned long long)(unsigned int)sub_000000014358B3A0(&tLocal6), pLocal5);
        Buffer tLocal7;
        unsigned char nLocal8;
        sub_00000001403353E0(&tLocal7, (void const*)(&tLocal6), (unsigned long long)sub_0000000140335370(&nLocal8));
        Object_1457998B0_2* pLocal9 = (Object_1457998B0_2*)sub_00000001419E9B50(&tLocal7, 40, nullptr);
        if (pLocal9 != (Object_1457998B0_2*)-1)
        {
            long long nLocal10 = (long long)sub_00000001419E9B50(&tLocal7, 41, pLocal9);
            if (nLocal10 != -1)
            {
                Buffer tLocal11;
                String_000000014005D040(&tLocal1, sub_000000014039A230(&tLocal7, &tLocal11, &pLocal9->n01, (void*)(nLocal10 - (long long)pLocal9 - 1)));
                FreeBuffer(tLocal11);
            }
        }
        FreeBuffer(tLocal7);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
