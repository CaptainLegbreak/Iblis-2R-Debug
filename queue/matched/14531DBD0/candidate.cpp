// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14531DBD0;
struct Object_14531DBD0_1;
struct Object_14531DBD0_2;
struct Object_14531DBD0_2
{
    char _unk0x00[0x30];
};
struct Object_14531DBD0_1
{
    char _unk0x00[0x40];
};
struct Object_14531DBD0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
class Debug
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static void Trap();   // 0x00000001450398C0
};
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515EF10(void*, void*);   // 0x000000014515EF10
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001452A8FD0(void*);   // 0x00000001452A8FD0
bool sub_0000000145323540(void*);   // 0x0000000145323540
void* sub_00000001453235F0(void*);   // 0x00000001453235F0
void* sub_00000001453261B0(void*, void*);   // 0x00000001453261B0
void* sub_0000000145567E80(void*);   // 0x0000000145567E80
void sub_0000000145567ED0(void*);   // 0x0000000145567ED0
void sub_0000000145642350(void*, void*, void*);   // 0x0000000145642350

// 0x000000014531DBD0
void sub_000000014531DBD0(Object_14531DBD0* pArg1, void* pArg2)
{
    if (!pArg1->n90)
    {
        if (0 != 1)
            Debug::Trap();
        sub_0000000145157E50(pArg2);
        return;
    }
    if (sub_0000000145323540(&pArg1->nA0))
    {
        Object_14531DBD0_1 tLocal1;
        sub_0000000145567E80(&tLocal1);
        Buffer tLocal2;
        sub_000000014515EF10(pArg2, &tLocal2);
        sub_00000001453261B0(&tLocal1, &tLocal2);
        FreeBuffer(tLocal2);
        void* pLocal3 = sub_00000001453235F0(&pArg1->nA0);
        Object_14531DBD0_2 tLocal4;
        sub_00000001452A8FD0(&tLocal4);
        sub_0000000145642350(pLocal3, &tLocal1, &tLocal4);
        sub_0000000143E010C0(&tLocal4);
        sub_0000000145567ED0(&tLocal1);
    }
    sub_0000000145157E50(pArg2);
}
