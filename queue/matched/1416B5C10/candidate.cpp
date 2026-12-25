// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408AF240;
struct Object_1416B5C10;
struct Object_1416B5C10
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
};

int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240

// 0x00000001416B5C10
int sub_00000001416B5C10(Object_1416B5C10* pArg1)
{
    return pArg1->p2A0 ? sub_00000001408AF240((Object_1408AF240*)pArg1->p2A0) : 0;
}
