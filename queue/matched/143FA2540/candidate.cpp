// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F9FBA0;
struct Object_143FA2540;
struct Object_143FA2540_1;
struct Object_143FA2540
{
    void* _unk0x00[6];
};
struct Object_143FA2540_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143F9FBA0(Object_143F9FBA0*, Object_143F9FBA0*, long long, void*);   // 0x0000000143F9FBA0
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0

// 0x0000000143FA2540
void sub_0000000143FA2540(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA2540 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000143F9FBA0((Object_143F9FBA0*)pArg1, (Object_143F9FBA0*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) / 488, &((Object_143FA2540_1*)sub_0000000143FA3730(pLocal1, pArg3))->n00);
    sub_0000000143FA41F0(pArg3);
}
