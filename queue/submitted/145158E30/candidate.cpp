// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403EE580(void*);   // 0x00000001403EE580
int sub_0000000140410500(int);   // 0x0000000140410500
// iblis: differs its result is read at the size this caller uses
void* sub_0000000140DD81A0(void*);   // 0x0000000140DD81A0
void* sub_0000000140DD8480(void*);   // 0x0000000140DD8480

// 0x0000000145158E30
void* sub_0000000145158E30(void* pArg1, void* pArg2)
{
    long long nLocal1 = 0;
    void* pLocal2 = pArg2;
    char* pLocal3 = (char*)sub_0000000140DD81A0(pLocal2);
    for (char* pLocal4 = (char*)sub_0000000140DD8480(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        char cLocal5 = *pLocal3;
        nLocal1 = (long long)sub_00000001403EE580((void*)(nLocal1 ^ (unsigned long long)(unsigned int)sub_0000000140410500(cLocal5)));
    }
    return (void*)nLocal1;
}
