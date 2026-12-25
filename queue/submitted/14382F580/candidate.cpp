// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382F580;
struct Object_14382F580_1;
struct Object_14382F580_1
{
    char _unk0x00[0x11C];
    unsigned char n11C;                     // 0x11C
};
struct Object_14382F580
{
    void* _unk0x00[2];
};

void* sub_000000014382E030(void*, void*, void*);   // 0x000000014382E030
void* sub_000000014382E690(void*);   // 0x000000014382E690

// 0x000000014382F580
void* sub_000000014382F580(void* pArg1, void* pArg2)
{
    Object_14382F580 tLocal1;
    return &(*(Object_14382F580_1**)sub_000000014382E030(pArg1, &tLocal1, sub_000000014382E690(pArg2)))->n11C;
}
