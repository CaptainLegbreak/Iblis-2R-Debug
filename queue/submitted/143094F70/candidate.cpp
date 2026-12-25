// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143094F70;
struct Object_143094F70
{
    char _unk0x00[0x310];
};

void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
// iblis: differs its result is read at the size this caller uses
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
void* sub_0000000143096010(void*, void*, void*);   // 0x0000000143096010

// 0x0000000143094F70
void* sub_0000000143094F70(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143094F70 tLocal1;
    sub_00000001419B0410(&tLocal1, pArg3);
    sub_0000000140940CE0(&tLocal1, &tLocal1, (void*)"combined.animations");
    sub_0000000143096010(pArg1, pArg2, &tLocal1);
    return pArg2;
}
