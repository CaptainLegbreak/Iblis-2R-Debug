// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14148D9C0;
struct Object_14148D9C0
{
    void* _unk0x00[3];
};

void sub_0000000140F67A00(void*);   // 0x0000000140F67A00
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
void* sub_00000001412D06E0(void*, void*);   // 0x00000001412D06E0
bool sub_00000001414896F0(void*);   // 0x00000001414896F0
void* sub_000000014148A8E0(void*, void*);   // 0x000000014148A8E0
void* sub_000000014148D270(void*, void*);   // 0x000000014148D270
void* sub_000000014148EB30(void*);   // 0x000000014148EB30

// 0x000000014148D9C0
bool sub_000000014148D9C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014148EB30(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_00000001414896F0(pArg2))
    {
        Object_14148D9C0 tLocal2;
        void* pLocal3 = sub_000000014148A8E0(pArg2, &tLocal2);
        int nLocal4 = 0;
        sub_00000001412D06E0(sub_000000014148D270(&nLocal4, &pLocal1), pLocal3);
        sub_0000000140F67A00(&tLocal2);
        bool bLocal5 = true;
        sub_00000001410941F0(pArg1);
        sub_0000000141094160(pArg2);
        return bLocal5;
    }
    bool bLocal6 = false;
    sub_00000001410941F0(pArg1);
    sub_0000000141094160(pArg2);
    return bLocal6;
}
