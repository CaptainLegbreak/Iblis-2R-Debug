// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001403B3090(void*, void*, void*);   // 0x00000001403B3090
void* sub_00000001403B5300(void*);   // 0x00000001403B5300
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001457A1B90(void*, long long, long long, void*, unsigned char);   // 0x00000001457A1B90
// iblis: differs the caller passes 1 byte
void* sub_00000001457A29E0(void**, void*);   // 0x00000001457A29E0

// 0x00000001457A1E70
void* sub_00000001457A1E70(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        void* pLocal3 = sub_00000001457A29E0(&pArg1, (void*)(nLocal2 - 1));
        void* pLocal4 = sub_00000001457A29E0(&pArg1, (void*)nLocal2);
        if (sub_00000001403B3090(&pArg5, pLocal4, pLocal3))
        {
            --nLocal2;
        }
        void* pLocal5 = sub_00000001403B5300(sub_00000001457A29E0(&pArg1, (void*)nLocal2));
        String_000000014005D040(sub_00000001457A29E0(&pArg1, (void*)nArg2), pLocal5);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        void* pLocal6 = sub_00000001403B5300(sub_00000001457A29E0(&pArg1, (void*)(nLocal2 - 1)));
        String_000000014005D040(sub_00000001457A29E0(&pArg1, (void*)nArg2), pLocal6);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal7 = *(unsigned char*)&pArg5;
    void* pLocal8 = sub_00000001403B5300(pArg4);
    void* pLocal9 = pArg1;
    return sub_00000001457A1B90(pLocal9, (long long)pLocal1, nArg2, pLocal8, nLocal7);
}
