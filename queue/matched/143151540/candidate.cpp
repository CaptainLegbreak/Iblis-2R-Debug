// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143151540;
struct Object_143151540_1;
struct Object_143151540_2;
struct Object_143151540
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7F];
    unsigned char n90;                  // 0x90
};
struct Object_143151540_1
{
    long long _unk0x00[16];
};
struct Object_143151540_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7F];
    unsigned char n90;                  // 0x90
};

void sub_000000014067F890(void*, void*, unsigned long long, unsigned long long, void*);   // 0x000000014067F890
void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50
void* sub_00000001430C3750(void*, void*);   // 0x00000001430C3750

// 0x0000000143151540
void* sub_0000000143151540(Object_143151540_2* pArg1, Object_143151540* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001412AEB50(pLocal1, &pArg2->n00);
    *(Object_143151540_1*)(&pArg1->n10) = *(Object_143151540_1*)(&pArg2->n10);
    sub_000000014067F890(&pArg1->n90, &pArg2->n90, 416, 6, (void*)sub_00000001430C3750);
    return pArg1;
}
