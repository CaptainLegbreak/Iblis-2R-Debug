// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14374CE30;
struct Object_14374CE30_1;
struct Object_14374CE30_1
{
    void* _unk0x00[4];
};
struct Object_14374CE30
{
    void* _unk0x00[7];
};

char sub_000000014374DD90(void*);   // 0x000000014374DD90
void sub_0000000143753640(void*, void*);   // 0x0000000143753640
void sub_00000001437536A0(void*, void*, void*);   // 0x00000001437536A0
void* sub_0000000143768570(void*, int, int);   // 0x0000000143768570
void* sub_0000000143768C10(void*, void*, void*);   // 0x0000000143768C10
int sub_000000014376BF80(void*);   // 0x000000014376BF80
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014374CE30
int sub_000000014374CE30(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4)
{
    Object_14374CE30 tLocal1;
    sub_0000000143768570(&tLocal1, sub_000000014374DD90(pArg3), 3);
    sub_0000000143753640(&tLocal1, pArg3);
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)nArg4;
    Object_14374CE30_1 tLocal3;
    sub_0000000143768C10(&tLocal3, pArg1, pArg2);
    sub_00000001437536A0(&tLocal1, pLocal2, &tLocal3);
    return sub_000000014376BF80(&tLocal3);
}
