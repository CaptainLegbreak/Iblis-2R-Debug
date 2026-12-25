// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140434EB0_2;

struct Static_140434EB0
{
    Static_140434EB0(void*, void*);   // 0x0000000140434EB0
    ~Static_140434EB0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
    void* _unk0x00[1];
};
void sub_000000014042E420(int);   // 0x000000014042E420
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40

// 0x000000014042CFB0
void* sub_000000014042CFB0()
{
    static Static_140434EB0 s_t149D40830((void*)"Window Mode", (void*)sub_000000014042E420);
    sub_0000000142A47C40(&s_t149D40830, 1);
    ((Object_142A47CA0*)(&s_t149D40830))->sub_0000000142A47CA0(0, 1);
    return &s_t149D40830;
}
