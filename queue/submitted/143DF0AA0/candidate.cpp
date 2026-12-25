// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF0AA0;
struct Object_143DF0AA0
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

void* sub_0000000143DF0490(void*);   // 0x0000000143DF0490
void* sub_0000000143DF1E30(void*, void*);   // 0x0000000143DF1E30

// 0x0000000143DF0AA0
int sub_0000000143DF0AA0(void* pArg1, Object_143DF0AA0* pArg2, void* pArg3)
{
    int nLocal1 = -1;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000143DF0490(&pArg2->n150); ++nLocal2)
    {
        void* pLocal3;
        if (*(void**)(pLocal3 = &pArg2->n150, sub_0000000143DF1E30(pLocal3, (void*)nLocal2)) == pArg3)
        {
            nLocal1 = (int)nLocal2;
            break;
        }
    }
    return nLocal1;
}
