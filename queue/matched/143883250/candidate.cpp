// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143883250;
struct Object_143883250_1;
struct Object_143883250_2;
struct Object_143883250_3;
struct Object_143883250
{
    void* _unk0x00[2];
};
struct Object_143883250_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143883250_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143883250_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_0000000141A8EE20(void*);   // 0x0000000141A8EE20
void* sub_0000000141A8EE50(void*);   // 0x0000000141A8EE50
void* sub_0000000141A8F100(void*, void*);   // 0x0000000141A8F100
void sub_000000014387D690(void*, unsigned char, void*, void*);   // 0x000000014387D690

// 0x0000000143883250
void sub_0000000143883250(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140335550((void*)56, pArg2);
    unsigned char pLocal3;
    void* pLocal2 = &pLocal3;
    Object_143883250 tLocal5;
    void* pLocal4 = &tLocal5;
    sub_000000014387D690(pLocal1, ((Object_143883250_1*)sub_0000000141A8EE20(pArg3))->n00, &((Object_143883250_2*)sub_0000000141A8F100(pLocal4, sub_0000000141A8EE50(pArg4)))->n00, &((Object_143883250_3*)sub_0000000140675ED0(pLocal2, sub_00000001406DBE20(pArg5)))->n00);
}
