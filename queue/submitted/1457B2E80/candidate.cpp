// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457B2E80;
struct Object_1457B2E80_1;
struct Object_1457B2E80
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1457B2E80_1
{
    void* _unk0x00[2];
};

void sub_0000000145157880(void*);   // 0x0000000145157880
void* sub_00000001457B1090(void*, void*);   // 0x00000001457B1090
void sub_00000001457B2330(void*, void*);   // 0x00000001457B2330

// 0x00000001457B2E80
void sub_00000001457B2E80(Object_1457B2E80* pArg1, void* pArg2)
{
    Object_1457B2E80_1 tLocal1;
    sub_00000001457B2330(&pArg1->n28, sub_00000001457B1090(&tLocal1, pArg2));
    sub_0000000145157880(&tLocal1);
}
