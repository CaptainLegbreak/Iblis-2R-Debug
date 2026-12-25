// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FA2FF0;
struct Object_143FA2FF0
{
    void* _unk0x00[5];
};

void sub_0000000143FA2540(void*, void*, void*);   // 0x0000000143FA2540
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0

// 0x0000000143FA2FF0
void sub_0000000143FA2FF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA2FF0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000143FA2540(pArg1, pArg2, sub_0000000143FA3730(pLocal1, pArg3));
    sub_0000000143FA41F0(pArg3);
}
