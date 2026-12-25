// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void free(void*);
int sub_0000000143B073E0(void*, void*);   // 0x0000000143B073E0
void* sub_00000001441CE2A0(void*);   // 0x00000001441CE2A0

// 0x00000001441CDC80
int sub_00000001441CDC80(void* pArg1, void* pArg2)
{
    void* pLocal2 = sub_00000001441CE2A0(pArg1);
    if (!pLocal2)
    {
        return -1;
    }
    int nLocal1 = sub_0000000143B073E0(pLocal2, pArg2);
    free(pLocal2);
    return nLocal1;
}
