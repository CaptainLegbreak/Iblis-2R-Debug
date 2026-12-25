// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432CA430;
struct Object_1432CAA50;
struct Object_1432CAA50
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001432C9FD0(void*);   // 0x00000001432C9FD0
void* sub_00000001432CA430(Object_1432CA430*, void*, void*);   // 0x00000001432CA430
void* sub_00000001432CB990(void*, void*);   // 0x00000001432CB990

// 0x00000001432CAA50
void* sub_00000001432CAA50(void* pArg1, void* pArg2)
{
    unsigned char pLocal2;
    sub_00000001432CA430((Object_1432CA430*)pArg1, sub_00000001432C9FD0(pArg2), &((Object_1432CAA50*)sub_00000001432CB990(pArg2, &pLocal2))->n00);
    return pArg1;
}
