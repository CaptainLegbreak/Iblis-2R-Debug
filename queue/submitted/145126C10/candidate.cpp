// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145126C10;
struct Object_145126C10
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000145128500();   // 0x0000000145128500
void* sub_0000000145128580();   // 0x0000000145128580
void sub_0000000145130C80(void*, void*);   // 0x0000000145130C80

// 0x0000000145126C10
void sub_0000000145126C10(void* pArg1)
{
    Object_145126C10 tLocal1;
    sub_0000000141062730(&tLocal1, sub_0000000145128500());
    void* pLocal2 = sub_0000000145128580();
    void* pLocal3 = pArg1;
    sub_0000000145130C80(pLocal2, &pLocal3);
    sub_0000000141066960(&tLocal1);
}
