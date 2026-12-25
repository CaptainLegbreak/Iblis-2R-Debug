// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046EE40;
struct Object_14046EE40_1;
struct Object_140479C60;
struct Object_14046EE40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14046EE40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern void* g_0000000145BEFE00;   // 0x0000000145BEFE00
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(void*, void*);   // 0x000000014035E6F0
void* sub_000000014046E6A0();   // 0x000000014046E6A0
// iblis: differs the result is used here
bool sub_0000000140477710(void*, void*);   // 0x0000000140477710
bool sub_0000000140479A30(void*);   // 0x0000000140479A30
bool sub_0000000140479C60(Object_140479C60*);   // 0x0000000140479C60

// 0x000000014046EE40
bool sub_000000014046EE40()
{
    void* pLocal1 = sub_000000014046E6A0();
    void* pLocal2;
    sub_000000014035CE50(pLocal1, &pLocal2, g_0000000145BEFE00);
    void* pLocal3;
    void* pLocal4 = &pLocal3;
    void* pLocal5;
    if (sub_0000000140477710(&pLocal2, *(void**)sub_00000001403541B0((void**)pLocal4, (void**)View(pLocal1, &pLocal5))) || !sub_0000000140479C60((Object_140479C60*)(&((Object_14046EE40*)sub_00000001403574D0(&pLocal2))->n10)))
        return true;
    return !sub_0000000140479A30(&((Object_14046EE40_1*)sub_00000001403574D0(&pLocal2))->n10);
}
