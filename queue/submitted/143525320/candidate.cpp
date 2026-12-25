// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527040;

int sub_0000000143523E40(void*, unsigned int);   // 0x0000000143523E40
void sub_0000000143523F90(void*, void*, void*, void*);   // 0x0000000143523F90
void sub_0000000143526600(unsigned char*, unsigned char*);   // 0x0000000143526600
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
void* sub_0000000143526AE0(void*, void*);   // 0x0000000143526AE0
void* sub_0000000143527040(Object_143527040*, int*);   // 0x0000000143527040
int sub_0000000143527140(void*);   // 0x0000000143527140
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
void* sub_00000001435276A0(void*, void*);   // 0x00000001435276A0
void* sub_0000000143527740(void*);   // 0x0000000143527740
void sub_00000001435285E0(void*, unsigned int);   // 0x00000001435285E0

// 0x0000000143525320
void sub_0000000143525320(void* pArg1, void* pArg2, Object_143527040* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000143527040(pArg3, &nLocal1);
    sub_0000000143526A90(pLocal2, pArg2);
    sub_00000001435285E0(pArg1, 0);
    do
    {
        int nLocal3;
        sub_0000000143523F90(pLocal2, &nLocal3, pLocal2, (void*)10);
        unsigned char nLocal4 = (unsigned char)(nLocal3 + 48);
        sub_00000001435276A0(pArg1, &nLocal4);
    } while (sub_0000000143523E40(pLocal2, 0));
    unsigned int nLocal5 = sub_0000000143527140(pArg1);
    for (unsigned int nLocal6 = 0; nLocal6 < nLocal5 / 2; ++nLocal6)
    {
        sub_0000000143526600((unsigned char*)sub_0000000143526AE0(pArg1, (void*)(unsigned long long)nLocal6), (unsigned char*)sub_0000000143526AE0(pArg1, (void*)(unsigned long long)(nLocal5 - nLocal6 - 1)));
    }
    *(unsigned char*)sub_0000000143527740(pArg1) = 0;
    sub_00000001435273B0(pArg3, nLocal1);
}
