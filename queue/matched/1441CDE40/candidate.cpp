// Written from the disassembly by a translator (chat 2d-k7m3).
void* sub_00000001441CE2A0(void* pArg1);   // 0x00000001441CE2A0
extern "C" int _wrename(void*, void*);
extern "C" void free(void*);

// 0x00000001441CDE40
int sub_00000001441CDE40(void* pArg1, void* pArg2)
{
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    int nLocal1 = -1;
    while (true)
    {
        pLocal2 = sub_00000001441CE2A0(pArg1);
        if (!pLocal2)
        {
            break;
        }
        pLocal3 = sub_00000001441CE2A0(pArg2);
        if (!pLocal3)
        {
            break;
        }
        nLocal1 = _wrename(pLocal2, pLocal3);
        break;
    }
    if (pLocal2)
    {
        free(pLocal2);
    }
    if (pLocal3)
    {
        free(pLocal3);
    }
    return nLocal1;
}
