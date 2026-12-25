// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
int sub_00000001430E7B60(void*);   // 0x00000001430E7B60
int sub_00000001430E7C20(void*);   // 0x00000001430E7C20
int sub_00000001430E7C80(void*);   // 0x00000001430E7C80
bool sub_00000001430E7D80(void*);   // 0x00000001430E7D80

// 0x00000001430E7CE0
int sub_00000001430E7CE0(void* pArg1)
{
    if (sub_00000001430E7D80(pArg1))
    {
        int nLocal1 = sub_00000001430E7B60(pArg1);
        int nLocal2 = sub_00000001430E7C20(pArg1);
        int nLocal3 = nLocal1 - nLocal2;
        int nLocal4 = nLocal3 + 1;
        int nLocal5 = sub_00000001430E7C80(pArg1);
        void* pLocal6 = sub_00000001403BE3A0(&nLocal5, &nLocal4);
        int nLocal7 = 4;
        return *(int*)sub_00000001403BE3A0(&nLocal7, pLocal6);
    }
    else
        return 0;
}
