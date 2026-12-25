// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FBA600;
struct Object_143FBA600
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000143F20A60(void*);   // 0x0000000143F20A60

// 0x0000000143FBA600
bool sub_0000000143FBA600(void* pArg1)
{
    return (sub_0000000143F20A60(pArg1) ? ((Object_143FBA600*)sub_0000000143F20A60(pArg1))->n08 : 0) ? true : false;
}
