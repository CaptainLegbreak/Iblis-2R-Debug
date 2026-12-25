// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408893E0;
struct Object_140889580;
struct Object_140889580
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_00000001408848A0(void*);   // 0x00000001408848A0
bool sub_00000001408893E0(Object_1408893E0*);   // 0x00000001408893E0

// 0x0000000140889580
void* sub_0000000140889580(Object_140889580* pArg1)
{
    void* pLocal1 = &pArg1->p08;
    if (sub_00000001408893E0((Object_1408893E0*)pArg1))
    {
        pLocal1 = sub_00000001408848A0(pArg1->p08);
    }
    return pLocal1;
}
