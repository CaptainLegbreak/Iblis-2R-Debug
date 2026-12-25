// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145253390;
struct Object_145253390_1;
struct Object_145253390_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_145253390
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void* sub_000000014524F980(void*, void*);   // 0x000000014524F980
void* sub_0000000145250530(void*);   // 0x0000000145250530
int sub_000000014525D100(void*);   // 0x000000014525D100

// 0x0000000145253390
void sub_0000000145253390(Object_145253390_1* pArg1)
{
    sub_000000014524F980(&((Object_145253390*)sub_0000000145250530(&pArg1->n00))->n08, nullptr);
    if (sub_000000014481AE30(&pArg1->n20))
    {
        void* pLocal1 = &pArg1->n20;
        sub_0000000140C8D7C0(pLocal1, sub_000000014525D100(sub_0000000145250530(&pArg1->n00)));
    }
}
