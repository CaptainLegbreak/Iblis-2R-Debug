// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA13F0;
struct Object_142AA13F0_1;
struct Object_142AA13F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142AA13F0
{
    void* _unk0x00[3];
};

void sub_00000001406784C0(void*);   // 0x00000001406784C0
// iblis: differs its result is read at the size this caller uses
void* sub_00000001412A48F0(void*, void*);   // 0x00000001412A48F0
void* sub_0000000142AA1030(void*);   // 0x0000000142AA1030
void* sub_0000000142AA1E10(void*);   // 0x0000000142AA1E10
// iblis: differs its result is used here

// 0x0000000142AA13F0
void* sub_0000000142AA13F0(Object_142AA13F0_1* pArg1)
{
    Object_142AA13F0 tLocal1;
    sub_00000001412A48F0(&tLocal1, &pArg1->n00);
    void* pLocal2 = sub_0000000142AA1030(sub_0000000142AA1E10(&tLocal1));
    sub_00000001406784C0(&tLocal1);
    return pLocal2;
}
