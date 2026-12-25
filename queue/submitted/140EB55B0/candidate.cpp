// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
int sub_0000000140EB5500(void*, void*);   // 0x0000000140EB5500

// 0x0000000140EB55B0
int sub_0000000140EB55B0(void* pArg1)
{
    int nLocal1 = sub_0000000140EB5500(pArg1, UNITS_GetRightSkill(pArg1));
    if (!nLocal1)
    {
        nLocal1 = sub_0000000140EB5500(pArg1, UNITS_GetLeftSkill(pArg1));
    }
    return nLocal1;
}
