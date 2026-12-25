// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418579A0;
struct Object_1418579A0
{
    char _unk0x00[0x40];
};

bool sub_00000001418567F0(void*, void*, void*);   // 0x00000001418567F0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000141857D80(void*);   // 0x0000000141857D80
void* sub_0000000141857DC0(void*);   // 0x0000000141857DC0

// 0x00000001418579A0
void sub_00000001418579A0(Object_1418579A0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    for (long long nLocal1 = nArg2 - 1 >> 1; nArg3 < nArg2 && sub_00000001418567F0(&pArg5, &pArg1[nLocal1], pArg4); nLocal1 = nArg2 - 1 >> 1)
    {
        pArg1[nArg2] = *(Object_1418579A0*)sub_0000000141857DC0(&pArg1[nLocal1]);
        nArg2 = nLocal1;
    }
    pArg1[nArg2] = *(Object_1418579A0*)sub_0000000141857D80(pArg4);
}
