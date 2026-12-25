// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140346480;
struct Object_143C80480;
struct Object_143C80480
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140346480(Object_140346480*);   // 0x0000000140346480
void* sub_0000000143C7B020(void*);   // 0x0000000143C7B020
void* sub_0000000143C7C8B0(void*, void*);   // 0x0000000143C7C8B0

// 0x0000000143C80480
void* sub_0000000143C80480(Object_143C80480* pArg1)
{
    void* pLocal1 = sub_0000000140346480((Object_140346480*)(&pArg1->n20));
    void* pLocal2 = sub_0000000143C7C8B0((void*)256, pLocal1);
    return pLocal2 ? sub_0000000143C7B020(pLocal2) : 0;
}
