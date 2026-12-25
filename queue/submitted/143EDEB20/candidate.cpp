// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EDEB20;
struct Object_143EDEB20
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
};

void sub_0000000143EDEB70(void*, void*);   // 0x0000000143EDEB70
void sub_0000000143EDEF60(void*, void*);   // 0x0000000143EDEF60

// 0x0000000143EDEB20
void sub_0000000143EDEB20(Object_143EDEB20* pArg1, void* pArg2)
{
    sub_0000000143EDEB70(pArg1, pArg1);
    pArg1->n198 = 0;
    sub_0000000143EDEF60(pArg1, pArg2);
}
