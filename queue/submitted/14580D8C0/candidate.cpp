// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14580D8C0;
struct Object_14580D8C0_1;
struct Object_14580D8C0_2;
struct Object_14580D8C0_3;
struct Object_14580D8C0_4;
struct Object_14580DC90;
struct Object_14580D8C0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14580D8C0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14580D8C0_2
{
    void* _unk0x00[3];
};
struct Object_14580D8C0_1
{
    void* _unk0x00[3];
};
struct Object_14580D8C0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14580DC90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void* sub_0000000143666A60(void*, void*);   // 0x0000000143666A60
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_000000014515C380(void*, void*);   // 0x000000014515C380
void* sub_000000014515C4F0(void*, void*);   // 0x000000014515C4F0
void sub_000000014580DC90(Object_14580DC90*, int);   // 0x000000014580DC90
void* sub_000000014580E250(void*, void*, int);   // 0x000000014580E250

// 0x000000014580D8C0
void sub_000000014580D8C0(Object_14580DC90* pArg1, void* pArg2)
{
    Object_14580D8C0 tLocal1;
    sub_000000014515C380(pArg2, &tLocal1);
    Object_14580D8C0_1 tLocal2;
    Object_14580D8C0_2 tLocal3;
    for (; sub_00000001404777B0(&tLocal1, sub_000000014515C4F0(pArg2, &tLocal2)); sub_000000014580E250(&tLocal1, &tLocal3, 0))
    {
        if (!sub_00000001403624E0((void*)"Expect", sub_000000014033DC20(sub_0000000144A51FF0(&tLocal1))) || !sub_00000001403624E0((void*)"100-continue", sub_000000014033DC20(&((Object_14580D8C0_3*)sub_0000000144A51FF0(&tLocal1))->n28)))
        {
            void* pLocal4 = &((Object_14580D8C0_4*)sub_0000000144A51FF0(&tLocal1))->n28;
            Buffer tLocal5;
            void* pLocal6 = sub_000000014144B080(&tLocal5, sub_0000000144A51FF0(&tLocal1), (void*)": ");
            void* pLocal7 = sub_000000014033DC20(sub_00000001408F06E0(pLocal6, pLocal4));
            void* pLocal8 = pArg1->p08;
            pArg1->p08 = sub_0000000143666A60(pLocal8, pLocal7);
            FreeBuffer(tLocal5);
        }
    }
    pArg1->p08 = sub_0000000143666A60(pArg1->p08, (void*)"Expect:");
    sub_000000014580DC90(pArg1, sub_0000000143668DC0(pArg1->p00, 0x2727, pArg1->p08));
}
