// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CCB190;
struct Object_143CCB190
{
    void* p00;                              // 0x00
};

void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* sub_000000014041FFC0(void*);   // 0x000000014041FFC0
void* sub_0000000143CC7A00(void*, void*);   // 0x0000000143CC7A00
bool sub_0000000143CC96B0(void*, void*);   // 0x0000000143CC96B0
bool sub_0000000143CC9750(void*, void*);   // 0x0000000143CC9750

// 0x0000000143CCB190
bool sub_0000000143CCB190(void* pArg1)
{
    unsigned long long nLocal1 = 0;
    unsigned long long nLocal2 = 0;
    if (!sub_0000000143CC96B0(pArg1, &nLocal1))
        return false;
    sub_0000000143CC9750(pArg1, &nLocal2);
    Object_143CCB190 tLocal3 = {};
    void* pLocal4 = tLocal3.p00;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_0000000143CC7A00(pArg1, &pLocal5);
    void* pLocal7 = sub_0000000140419150(pLocal6, pLocal4);
    unsigned long long nLocal8 = (unsigned long long)sub_000000014041FFC0(pLocal7);
    if ((long long)nLocal8 < 0)
        return false;
    unsigned long long nLocal9 = nLocal8;
    return nLocal9 >= nLocal1 && (nLocal2 == 0 || nLocal2 > nLocal9);
}
