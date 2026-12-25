// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14374B940;
struct Object_14374B940_1;
struct Object_14374B940_1
{
    void* _unk0x00[4];
};
struct Object_14374B940
{
    void* _unk0x00[7];
};

void* sub_0000000142B13350(void*, unsigned char, int);   // 0x0000000142B13350
void* sub_0000000142B133C0(void*, void*, void*);   // 0x0000000142B133C0
int sub_0000000142B14CB0(void*);   // 0x0000000142B14CB0
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014374DD90(void*);   // 0x000000014374DD90
// iblis: differs its result is read at the size this caller uses
void sub_000000014374DE80(void*, void*);   // 0x000000014374DE80
void sub_000000014374DEE0(void*, void*, void*);   // 0x000000014374DEE0

// 0x000000014374B940
int sub_000000014374B940(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_14374B940 tLocal1;
    sub_0000000142B13350(&tLocal1, sub_000000014374DD90(pArg3), 4);
    sub_000000014374DE80(&tLocal1, pArg3);
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)nArg4;
    Object_14374B940_1 tLocal3;
    sub_0000000142B133C0(&tLocal3, pArg1, pArg2);
    sub_000000014374DEE0(&tLocal1, pLocal2, &tLocal3);
    return sub_0000000142B14CB0(&tLocal3);
}
