// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140BA38E0(void*, void*);   // 0x0000000140BA38E0
bool sub_000000014158FA10();   // 0x000000014158FA10
bool sub_000000014158FA60();   // 0x000000014158FA60
void* sub_0000000143CB8580(void*, void*);   // 0x0000000143CB8580
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CB8510
unsigned char sub_0000000143CB8510(void* pArg1, void* pArg2)
{
    if (!sub_000000014158FA10() && !sub_000000014158FA60())
        return 0;
    int nLocal1;
    void* pLocal2 = sub_0000000143CB8580(pArg1, &nLocal1);
    void* pLocal3 = pArg2;
    return sub_0000000140BA38E0(pLocal3, pLocal2);
}
