// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FDCC00;
struct Object_142FDCC00_1;
struct Object_142FDCC00
{
    int n00;                            // 0x00
};
struct Object_142FDCC00_1
{
    void* _unk0x00[2];
};

void* sub_0000000141AD3F10(void*, void*, void*);   // 0x0000000141AD3F10
void sub_0000000142FDCC50(void*, int, void*);   // 0x0000000142FDCC50

// 0x0000000142FDCC00
void sub_0000000142FDCC00(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142FDCC00_1 tLocal1;
    sub_0000000142FDCC50(pArg1, ((Object_142FDCC00*)sub_0000000141AD3F10(pArg1, &tLocal1, pArg2))->n00, pArg3);
}
