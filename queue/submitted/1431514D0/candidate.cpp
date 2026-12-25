// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98130;
struct Object_1431514D0;
struct Object_1431514D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                      // 0x90
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142C87010(void*);   // 0x0000000142C87010
void* sub_0000000142C98130(Object_142C98130*);   // 0x0000000142C98130

// 0x00000001431514D0
void* sub_00000001431514D0(Object_1431514D0* pArg1)
{
    sub_0000000142C87010(&pArg1->n00);
    sub_0000000142C87010(&pArg1->n08);
    VectorConstructorIterator((long long)(&pArg1->n90), 416, 6, (void(*)(void*))sub_0000000142C98130);
    return pArg1;
}
