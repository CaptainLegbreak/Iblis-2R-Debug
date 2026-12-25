// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DACCE0;
struct Object_142DACCE0_1;
struct Object_142DACCE0_1
{
    void* _unk0x00[2];
};
struct Object_142DACCE0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141C69DB0(void*);   // 0x0000000141C69DB0
void sub_0000000141C8EE30(void*);   // 0x0000000141C8EE30
int sub_0000000141C90590(void*);   // 0x0000000141C90590
void* sub_0000000141C90D70(void*, void*);   // 0x0000000141C90D70

// 0x0000000142DACCE0
bool sub_0000000142DACCE0(void* pArg1, Object_142DACCE0* pArg2)
{
    void* pLocal1 = sub_0000000141C69DB0(&pArg2->n00);
    Object_142DACCE0_1 tLocal2;
    bool bLocal3 = sub_0000000141C90590(sub_0000000141C90D70(pLocal1, &tLocal2)) != 0;
    sub_0000000141C8EE30(&tLocal2);
    return bLocal3;
}
