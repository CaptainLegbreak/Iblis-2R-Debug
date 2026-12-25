// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj14008A280;
struct Object_140343010;
struct Object_140343010_1;
struct Object_140343010_2;
struct Object_140343010_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140343010_1
{
    void* _unk0x00[3];
};
struct Object_140343010
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140343670(void*, void*, void*);   // 0x0000000140343670
void* sub_0000000140344110(void*, void*);   // 0x0000000140344110
void* sub_00000001403441C0(void*);   // 0x00000001403441C0
void* sub_0000000140344410(void*);   // 0x0000000140344410
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
int sub_00000001403473F0(void*);   // 0x00000001403473F0
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0

// 0x0000000140343010
void* sub_0000000140343010(Object_140343010* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345410((Obj14008A280*)(&pArg1->n00));
    void* pLocal1 = sub_00000001403441C0(sub_0000000140344410(pArg3));
    Object_140343010_1 tLocal2;
    Object_140343010_2* pLocal3 = (Object_140343010_2*)sub_0000000140343670(pArg1, pArg2, sub_0000000140344110(&tLocal2, &pLocal1));
    int nLocal4 = sub_000000014378F7B0(&pArg1->n00, (void*)sub_00000001403473F0, pLocal3, pLocal3->n28);
    return pArg1;
}
