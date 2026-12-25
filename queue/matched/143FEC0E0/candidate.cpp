// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FEC0E0;
struct Object_143FEC0E0
{
    char _unk0x00[0x70];
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
bool sub_00000001419C5DC0(void*, void*, int);   // 0x00000001419C5DC0
bool sub_00000001419C5EE0(void*, void*);   // 0x00000001419C5EE0

// 0x0000000143FEC0E0
void sub_0000000143FEC0E0(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = nLocal1;
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal3;
    Object_143FEC0E0 tLocal5;
    if (sub_00000001419C5DC0((void*)"Aux Battle.net", &tLocal5, 100))
        sub_0000000140451140(&tLocal5, (void*)"%d.%d.%d.%d", &nLocal4, &nLocal3, &nLocal2, &nLocal1);
    nLocal1 |= 128;
    sub_0000000140367BA0(&tLocal5, (void*)"%d.%d.%d.%d", 216, 148, 246, nLocal1);
    sub_00000001419C5EE0((void*)"Aux Battle.net", &tLocal5);
}
