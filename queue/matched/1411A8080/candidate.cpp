// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411A8080;
struct Object_1411A8080
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000141119480(void*);   // 0x0000000141119480
void* sub_0000000141119D00(void*);   // 0x0000000141119D00
void sub_000000014117FD10(void*, void*);   // 0x000000014117FD10
void* sub_000000014121A570(void*);   // 0x000000014121A570

// 0x00000001411A8080
void sub_00000001411A8080(Object_1411A8080* pArg1, void* pArg2)
{
    sub_0000000141119480(pArg1);
    void* pLocal1 = sub_0000000141119D00(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    void* pLocal3 = sub_000000014121A570(pArg2);
    sub_000000014117FD10(pLocal2, pLocal3);
    pArg1->n40 = 1;
}
