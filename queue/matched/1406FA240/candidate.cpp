// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406FA240;
struct Object_1406FA240_1;
struct Object_1406FA240_2;
struct Object_1406FA240_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
};
struct Object_1406FA240_1
{
    void* _unk0x00[3];
};
struct Object_1406FA240
{
    void* _unk0x00[3];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001406F2270();   // 0x00000001406F2270
bool sub_00000001406F8D90(void*, void*);   // 0x00000001406F8D90
void* sub_00000001406F8E80(void*);   // 0x00000001406F8E80
void* sub_00000001406F8EE0(void*);   // 0x00000001406F8EE0
void* sub_00000001406FB690(void*, void*);   // 0x00000001406FB690
void* sub_00000001406FBED0(void*, void*);   // 0x00000001406FBED0

// 0x00000001406FA240
void* sub_00000001406FA240(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001406F2270();
    Object_1406FA240 tLocal2;
    sub_00000001406FB690(pLocal1, &tLocal2);
    Object_1406FA240_1 tLocal3;
    sub_00000001406FBED0(pLocal1, &tLocal3);
    for (; sub_00000001406F8D90(&tLocal2, &tLocal3); sub_00000001406F8EE0(&tLocal2))
    {
        Object_1406FA240_2* pLocal4 = (Object_1406FA240_2*)sub_00000001406F8E80(&tLocal2);
        if (pLocal4->n28 == nArg2)
            return sub_0000000140362620(&pLocal4->n00);
    }
    return gszEmptyAssertText;
}
