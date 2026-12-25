// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450901C0;
struct Object_1450901C0
{
    char _unk0x00[0x90];
};

void* sub_0000000144AF93D0(void*, void*, int, int);   // 0x0000000144AF93D0
void sub_0000000144AFAB40(void*);   // 0x0000000144AFAB40
void* sub_0000000144FB9CF0(void*, void*);   // 0x0000000144FB9CF0

// 0x00000001450901C0
void sub_00000001450901C0(void* pArg1, void* pArg2)
{
    Object_1450901C0 tLocal1;
    sub_0000000144AF93D0(&tLocal1, pArg1, 8, 1);
    sub_0000000144FB9CF0(&tLocal1, pArg2);
    sub_0000000144AFAB40(&tLocal1);
}
