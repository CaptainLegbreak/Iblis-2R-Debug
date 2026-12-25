// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A93F80;
struct Object_142A93F80
{
    char _unk0x00[0x60];
};

void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_00000001411E03D0(void*);   // 0x00000001411E03D0
void* sub_000000014121C080(void*, void*);   // 0x000000014121C080
void* sub_0000000142A8EB60(void*, void*);   // 0x0000000142A8EB60
void* sub_0000000142A95DE0(void*);   // 0x0000000142A95DE0

// 0x0000000142A93F80
bool sub_0000000142A93F80(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142A95DE0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_00000001411E03D0(pArg2))
    {
        Object_142A93F80 tLocal2;
        void* pLocal3 = sub_000000014121C080(pArg2, &tLocal2);
        int nLocal4 = 184;
        Inner_1404B0A80(sub_0000000142A8EB60(&nLocal4, &pLocal1), pLocal3);
        sub_0000000140572060(&tLocal2);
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
