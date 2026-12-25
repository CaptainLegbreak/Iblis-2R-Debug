// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143996C90;
struct Object_143996C90_1;
struct Object_143996C90_1
{
    virtual void* Slot0(int);
};
struct Object_143996C90
{
    char _unk0x00[0x28];
    Object_143996C90_1* p28;                // 0x28
    char _unk0x30[0x10];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
int sub_000000014395F830(void*);   // 0x000000014395F830

// 0x0000000143996C90
void sub_0000000143996C90(Object_143996C90* pArg1)
{
    if (pArg1->p28)
    {
        Object_143996C90_1* pLocal1 = pArg1->p28;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
    }
    sub_000000014395F830(&pArg1->n68);
    sub_0000000140886B70(&pArg1->n40);
}
