// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FEBF70;
struct Object_143FEBF70
{
    char _unk0x00[0x70];
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
bool sub_00000001419C5DC0(void*, void*, int);   // 0x00000001419C5DC0
bool sub_00000001419C5EE0(void*, void*);   // 0x00000001419C5EE0

// 0x0000000143FEBF70
unsigned char sub_0000000143FEBF70(void* pArg1)
{
    Object_143FEBF70 tLocal1;
    if (sub_00000001419C5DC0((void*)"Aux Battle.net", &tLocal1, 100))
        return 1;
    else
    {
        sub_0000000140367BA0(&tLocal1, (void*)"%d.%d.%d.%d", 216, 148, 246, 34);
        sub_00000001419C5EE0((void*)"Aux Battle.net", &tLocal1);
        return 0;
    }
}
