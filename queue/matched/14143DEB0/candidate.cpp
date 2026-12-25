// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143DEB0;
struct Object_14143DEB0
{
    void* _unk0x00[2];
};

void sub_0000000140679190(void*);   // 0x0000000140679190
bool sub_000000014119D040(void*, void*);   // 0x000000014119D040
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410

// 0x000000014143DEB0
bool sub_000000014143DEB0(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    void* pLocal2 = pArg2;
    Object_14143DEB0 tLocal3;
    void* pLocal4 = sub_00000001413ED410(pLocal2, &tLocal3);
    bool bLocal5 = sub_000000014119D040(pLocal4, pLocal1);
    sub_0000000140679190(&tLocal3);
    return bLocal5;
}
