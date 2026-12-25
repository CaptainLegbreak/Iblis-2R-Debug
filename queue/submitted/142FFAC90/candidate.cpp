// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FFAC90;
struct Object_142FFAC90
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
};

bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0

// 0x0000000142FFAC90
void* sub_0000000142FFAC90(Object_142FFAC90* pArg1)
{
    while (sub_0000000141119F20(pArg1))
    {
        void* pLocal1 = sub_0000000141974FF0();
        sub_00000001419755C0(pLocal1, 0, 255, 1);
    }
    return &pArg1->n198;
}
