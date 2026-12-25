// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416961A0;
struct Object_1416961A0_1;
struct Object_1416961A0
{
    void* _unk0x00[75];
};
struct Object_1416961A0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

void sub_00000001416967F0(void*);   // 0x00000001416967F0

// 0x00000001416961A0
void sub_00000001416961A0(Object_1416961A0_1* pArg1, void* pArg2)
{
    *(Object_1416961A0*)(&pArg1->n80) = *(Object_1416961A0*)pArg2;
    sub_00000001416967F0(pArg1);
}
