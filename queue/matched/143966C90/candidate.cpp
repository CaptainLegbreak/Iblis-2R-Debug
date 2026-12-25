// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14396CDC0;
struct Object_14396CDC0_1;
struct Object_143966C90;
struct Object_143966C90
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143966AA0(void*, void*, void*, void*, unsigned char);   // 0x0000000143966AA0
void* sub_0000000143968130(void*);   // 0x0000000143968130
void* sub_0000000143968570(void*);   // 0x0000000143968570
void* sub_000000014396CDC0(Object_14396CDC0*, Object_14396CDC0_1*);   // 0x000000014396CDC0

// 0x0000000143966C90
void* sub_0000000143966C90(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    sub_000000014396CDC0((Object_14396CDC0*)pArg3, (Object_14396CDC0_1*)sub_0000000143968570(pArg1));
    return sub_0000000143966AA0(pArg1, 0, (void*)((long long)((char*)pArg2 - (char*)pArg1) / 56), &((Object_143966C90*)sub_0000000143968130(pArg4))->n00, nArg5);
}
