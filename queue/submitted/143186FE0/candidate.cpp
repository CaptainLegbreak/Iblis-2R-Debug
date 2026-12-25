// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143186FE0;
struct Object_143186FE0
{
    void* _unk0x00[3];
};

void* sub_000000014038C140(void*, void*);   // 0x000000014038C140
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_00000001414CBAE0(void*);   // 0x00000001414CBAE0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001414CC370(void*);   // 0x00000001414CC370

// 0x0000000143186FE0
void* sub_0000000143186FE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)(unsigned long long)(unsigned int)sub_00000001414CC370(pArg2);
    void* pLocal2 = sub_00000001414CBAE0(pArg2);
    Object_143186FE0 tLocal3;
    sub_00000001403BEC40(&tLocal3, pLocal2, pLocal1);
    int nLocal4;
    return sub_000000014038C140(&nLocal4, &tLocal3);
}
