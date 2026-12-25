// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452A5D90;
struct Object_1452A5D90
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001452AC780(void*);   // 0x00000001452AC780

// 0x00000001452A5D90
bool sub_00000001452A5D90(Object_1452A5D90* pArg1)
{
    return !sub_00000001403975D0(sub_00000001452AC780(&pArg1->n70));
}
