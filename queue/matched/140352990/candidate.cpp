// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
void* sub_0000000140362290(void*);   // 0x0000000140362290

// 0x0000000140352990
void* sub_0000000140352990(unsigned char* pArg1, unsigned char* pArg2)
{
    unsigned char* pLocal1 = pArg1;
    unsigned char* pLocal2 = pArg2;
    void* pLocal3 = (void*)127;
    void* pLocal4 = sub_0000000140362290(pLocal2);
    unsigned long long nLocal5 = *(unsigned long long*)sub_0000000140352640(&pLocal4, &pLocal3);
    while (nLocal5-- > 0)
    {
        unsigned char nLocal6 = *pLocal2;
        ++pLocal2;
        *pLocal1 = nLocal6;
        ++pLocal1;
    }
    *pLocal1 = 0;
    return (void*)nLocal5;
}
