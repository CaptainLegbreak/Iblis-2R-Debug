// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB37C0;
struct Object_143FB37C0_1;
struct Object_143FB37C0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143FB37C0_1
{
    void* _unk0x00[5];
};

void* sub_00000001403B5600(void*);   // 0x00000001403B5600
void sub_0000000143FB74A0(void*, void*, void*, void*);   // 0x0000000143FB74A0

// 0x0000000143FB37C0
void sub_0000000143FB37C0(Object_143FB37C0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n80;
    Object_143FB37C0_1 tLocal2;
    sub_0000000143FB74A0(pLocal1, &tLocal2, &nArg2, sub_00000001403B5600(pArg3));
}
