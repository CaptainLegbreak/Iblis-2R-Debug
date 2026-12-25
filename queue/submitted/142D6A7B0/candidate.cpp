// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6A7B0;
struct Object_142D6A7B0
{
    void* _unk0x00[2];
};

extern char g_000000014B018D70[];   // 0x000000014B018D70
// iblis: differs only its bytes are used here
void sub_0000000140386E20(void**);   // 0x0000000140386E20
void* sub_0000000142D36720(void*, void*);   // 0x0000000142D36720
void* sub_0000000142D635C0(void*, void*);   // 0x0000000142D635C0

// 0x0000000142D6A7B0
void sub_0000000142D6A7B0()
{
    Object_142D6A7B0 tLocal1;
    sub_0000000142D36720(&tLocal1, 0);
    sub_0000000142D635C0(g_000000014B018D70, &tLocal1);
    sub_0000000140386E20((void**)(&tLocal1));
}
