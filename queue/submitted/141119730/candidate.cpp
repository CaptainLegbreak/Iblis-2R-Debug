// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141119730;
struct Object_141119730
{
    char _unk0x00[0x138460];
    unsigned char n138460;              // 0x138460
};

bool sub_00000001411196D0(void*);   // 0x00000001411196D0

// 0x0000000141119730
bool sub_0000000141119730(Object_141119730* pArg1)
{
    return pArg1->n138460 && sub_00000001411196D0(pArg1);
}
