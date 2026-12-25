// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452B08F0;
struct Object_1452B08F0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

bool sub_00000001451DE230(void*);   // 0x00000001451DE230

// 0x00000001452B08F0
bool sub_00000001452B08F0(Object_1452B08F0* pArg1)
{
    return !sub_00000001451DE230(pArg1->p20);
}
