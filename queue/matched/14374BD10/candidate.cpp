// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B14CB0;
struct Object_14374BD10;
struct Object_14374BD10_1;
struct Object_14374BD10_1
{
    void* _unk0x00[4];
};
struct Object_14374BD10
{
    void* _unk0x00[7];
};

void* sub_0000000142B13350(void*, unsigned char, int);   // 0x0000000142B13350
void* sub_0000000142B133C0(void*, void*, void*);   // 0x0000000142B133C0
int sub_0000000142B14CB0(Object_142B14CB0*);   // 0x0000000142B14CB0
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014374DDF0(void*);   // 0x000000014374DDF0
// iblis: differs its result is read at the size this caller uses
void sub_000000014374DEE0(void*, void*, void*);   // 0x000000014374DEE0
void sub_000000014374FA40(void*, void*);   // 0x000000014374FA40

// 0x000000014374BD10
int sub_000000014374BD10(void* pArg1, void* pArg2, void* pArg3, double dArg4)
{
    Object_14374BD10 tLocal1;
    sub_0000000142B13350(&tLocal1, sub_000000014374DDF0(pArg3), 10);
    sub_000000014374FA40(&tLocal1, pArg3);
    double dLocal2 = dArg4;
    Object_14374BD10_1 tLocal3;
    sub_0000000142B133C0(&tLocal3, pArg1, pArg2);
    sub_000000014374DEE0(&tLocal1, (void*)*(long long*)&dLocal2, &tLocal3);
    return sub_0000000142B14CB0((Object_142B14CB0*)(&tLocal3));
}
