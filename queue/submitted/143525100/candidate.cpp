// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527110;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
void sub_0000000143527110(Object_143527110*);   // 0x0000000143527110

// 0x0000000143525100
void sub_0000000143525100(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143527110((Object_143527110*)pArg1);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        int nLocal2 = (int)((unsigned long long)nLocal1 / 4);
        int nLocal3 = (int)((unsigned long long)nLocal1 % 4);
        int nLocal4 = ((unsigned char*)pArg2)[(unsigned long long)nLocal1];
        int nLocal5 = (nLocal3 != 0 ? *(int*)sub_0000000143526B90(pArg1, nLocal2) : 0) + (nLocal4 << (nLocal3 << 3));
        *(int*)sub_0000000143526B90(pArg1, nLocal2) = nLocal5;
    }
}
