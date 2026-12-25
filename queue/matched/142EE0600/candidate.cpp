// The code of 0x00000001403B4C80 with other addresses and constants; the names are placeholders.
struct Object_142EDF1B0;
struct Object_142EE0600;
struct Object_142EE0600
{
    void* _unk0x00[0xFE];
};

bool sub_0000000142EEA940(void*, void*, void*);   // 0x0000000142EEA940
void* sub_0000000142EDF1B0(Object_142EDF1B0*, long long, long long, void*, unsigned char);   // 0x0000000142EDF1B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142EE17B0(void*);   // 0x0000000142EE17B0
void* sub_0000000142EE5E50(void*, void*);   // 0x0000000142EE5E50
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142EE0600
void* sub_0000000142EE0600(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000142EEA940(&pArg5, &((Object_142EE0600*)pArg1)[nLocal2], &((Object_142EE0600*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000142EE5E50(&((Object_142EE0600*)pArg1)[nArg2], sub_0000000142EE17B0(&((Object_142EE0600*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000142EE5E50(&((Object_142EE0600*)pArg1)[nArg2], sub_0000000142EE17B0(&((Object_142EE0600*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000142EE17B0(pArg4);
    return sub_0000000142EDF1B0((Object_142EDF1B0*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
