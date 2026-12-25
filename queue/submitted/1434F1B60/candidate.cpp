// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F1B60;
struct Object_1434F1B60
{
    char _unk0x00[0x110];
};

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001419E8EB0(void*, void*);   // 0x00000001419E8EB0
void sub_00000001434F5F50(void*, void*, void*, int);   // 0x00000001434F5F50
bool sub_00000001437906D0(void*);   // 0x00000001437906D0

// 0x00000001434F1B60
int sub_00000001434F1B60(char* pArg1, int nArg2, Object_1434F1B60* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    if (!pArg3)
    {
        Object_1434F1B60 tLocal2;
        pArg3 = &tLocal2;
        pArg4 = (void*)260;
    }
    if (nArg2 & 3)
    {
        if (nArg2 & 2)
        {
            sub_00000001434F5F50(pArg1, pArg3, pArg4, 1);
            nLocal1 = sub_00000001437906D0(pArg3);
        }
        if (nLocal1 == 0 && nArg2 & 1)
        {
            if (pArg1[0] == 92 || pArg1[0] == 47 || sub_00000001419E8EB0(pArg1, (void*)":\\") || sub_00000001419E8EB0(pArg1, (void*)":/") || sub_00000001419E8EB0(pArg1, (void*)"\\\\"))
                common_fsopen(pArg3, pArg1, pArg4);
            else
                sub_00000001434F5F50(pArg1, pArg3, pArg4, 0);
            nLocal1 = sub_00000001437906D0(pArg3);
        }
    }
    return nLocal1;
}
