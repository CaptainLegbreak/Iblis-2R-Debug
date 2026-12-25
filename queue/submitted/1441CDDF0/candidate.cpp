// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void free(void*);
int sub_0000000143B5D160(void*);   // 0x0000000143B5D160
void* sub_00000001441CE2A0(void*);   // 0x00000001441CE2A0

// 0x00000001441CDDF0
int sub_00000001441CDDF0(void* pArg1)
{
    void* pLocal2 = sub_00000001441CE2A0(pArg1);
    if (!pLocal2)
    {
        return -1;
    }
    int nLocal1 = sub_0000000143B5D160(pLocal2);
    free(pLocal2);
    return nLocal1;
}
