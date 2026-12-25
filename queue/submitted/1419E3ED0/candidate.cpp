// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1419E8F50;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1419E8F50
{
    char _unk0x00[0x80];
    float f80;                              // 0x80
    float f84;                              // 0x84
    unsigned char n88;                      // 0x88
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void sub_00000001419E4CA0(void*);   // 0x00000001419E4CA0
void sub_00000001419E8F50(Object_1419E8F50*, int);   // 0x00000001419E8F50
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376FBA0(void*, float);   // 0x000000014376FBA0

// 0x00000001419E3ED0
void sub_00000001419E3ED0(Object_1419E8F50* pArg1, float fArg2)
{
    if (pArg1->f80 != pArg1->f84)
        fArg2 = *(float*)sub_0000000140539080(&fArg2, &pArg1->f80, &pArg1->f84);
    if ((float)(int)fArg2 == fArg2)
    {
        Buffer tLocal1;
        String_000000014005D040(&pArg1->n88, sub_000000014376F6D0(&tLocal1, (int)fArg2));
        FreeBuffer(tLocal1);
    }
    else
    {
        Buffer tLocal2;
        String_000000014005D040(&pArg1->n88, sub_000000014376FBA0(&tLocal2, fArg2));
        FreeBuffer(tLocal2);
    }
    sub_00000001419E4CA0(pArg1);
    sub_00000001419E8F50(pArg1, 0x10000);
}
