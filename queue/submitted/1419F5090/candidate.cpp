// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F5090;
struct Object_1419F5090_1;
struct Object_1419F5090_1
{
    void* _unk0x00[2];
};
struct Object_1419F5090
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    bool b90;                               // 0x90
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_00000001419F5A30();   // 0x00000001419F5A30

// 0x00000001419F5090
bool sub_00000001419F5090()
{
    Object_1419F5090* pLocal1 = (Object_1419F5090*)sub_00000001419F5A30();
    Object_1419F5090_1 tLocal2;
    sub_0000000140A26B90(&tLocal2, &pLocal1->n88);
    bool bLocal3 = pLocal1->b90;
    sub_0000000140A26BD0(&tLocal2);
    return bLocal3;
}
