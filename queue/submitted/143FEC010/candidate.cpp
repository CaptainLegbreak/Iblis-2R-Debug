// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FEC010;
struct Object_143FEC010
{
    char _unk0x00[0x70];
};

int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
bool sub_00000001419C5DC0(void*, void*, int);   // 0x00000001419C5DC0

// 0x0000000143FEC010
unsigned char sub_0000000143FEC010(void* pArg1)
{
    Object_143FEC010 tLocal1;
    if (sub_00000001419C5DC0((void*)"Aux Battle.net", &tLocal1, 100))
    {
        int nLocal2 = 34;
        int nLocal3 = nLocal2;
        int nLocal4 = nLocal3;
        int nLocal5 = nLocal4;
        sub_0000000140451140(&tLocal1, (void*)"%d.%d.%d.%d", &nLocal5, &nLocal4, &nLocal3, &nLocal2);
        if (nLocal2 & 0x10)
        {
            if (nLocal2 & 0x80)
                return 0;
            return 1;
        }
    }
    return 0;
}
