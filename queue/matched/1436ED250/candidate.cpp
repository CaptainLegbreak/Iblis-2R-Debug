// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436ED250;
struct Object_1436ED250
{
    void* _unk0x00[5];
};

void* sub_00000001416CF160(void*);   // 0x00000001416CF160
void sub_00000001436F3B30(void*, void*);   // 0x00000001436F3B30
void* sub_00000001436FBDB0(void*, void*);   // 0x00000001436FBDB0
// iblis: differs the result is used here

// 0x00000001436ED250
void sub_00000001436ED250(void* pArg1, void* pArg2)
{
    Object_1436ED250 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_00000001436F3B30(sub_00000001436FBDB0(pLocal1, sub_00000001416CF160(pArg1)), pArg2);
}
