// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Record_1400C5F30;
struct Object_140B04690;
struct Object_140B04690_1;
struct Object_140B04690
{
    int n00;                            // 0x00
};
struct Object_140B04690_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140B04690
void sub_0000000140B04690(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    void* pLocal1 = sub_00000001403A81B0(nArg1, nArg4);
    Object_140B04690* pLocal2 = (Object_140B04690*)pLocal1;
    pLocal2 = (Object_140B04690*)(&((char*)pLocal2)[nArg5]);
    int nLocal3 = 0;
    switch (nArg6)
    {
    case 0:
    {
        nLocal3 = (char)(*(unsigned char*)((char*)pLocal2 + 0));
        break;
    }
    case 1:
    {
        nLocal3 = *(unsigned char*)((char*)pLocal2 + 0);
        break;
    }
    case 2:
    {
        nLocal3 = (short)(*(unsigned short*)((char*)pLocal2 + 0));
        break;
    }
    case 3:
    {
        nLocal3 = *(unsigned short*)((char*)pLocal2 + 0);
        break;
    }
    case 4:
    {
        nLocal3 = pLocal2->n00;
    }
    }
    if (nLocal3 < nArg7 || nLocal3 > nArg8)
    {
        int nLocal4 = 0;
        while (((Object_140B04690_1*)pArg3)[nLocal4].n08 && ((Object_140B04690_1*)pArg3)[nLocal4].p10 != (void*)(long long)nArg5)
        {
            ++nLocal4;
        }
        void* pLocal5 = (void*)"???";
        if (((Object_140B04690_1*)pArg3)[nLocal4].n08)
        {
            pLocal5 = ((Object_140B04690_1*)pArg3)[nLocal4].p00;
        }
        DebugTrace("Range error in entry %d in table '%s' field '%s'.  Value must be between %d and %d.", nArg4, pArg2, pLocal5, nArg7, nArg8);
        nLocal3 = (nLocal3 > nArg7 ? nLocal3 : nArg7) < nArg8 ? (nLocal3 > nArg7 ? nLocal3 : nArg7) : nArg8;
        switch (nArg6)
        {
        case 0:
            *(unsigned char*)((char*)pLocal2 + 0) = *(unsigned char*)((char*)&nLocal3 + 0);
            break;
        case 1:
        {
            *(unsigned char*)((char*)pLocal2 + 0) = *(unsigned char*)((char*)&nLocal3 + 0);
            nLocal3 = *(unsigned char*)((char*)&nLocal3 + 0);
            break;
        }
        case 2:
        {
            *(unsigned short*)((char*)pLocal2 + 0) = *(unsigned short*)((char*)&nLocal3 + 0);
            nLocal3 = (short)(*(unsigned short*)((char*)&nLocal3 + 0));
            break;
        }
        case 3:
        {
            *(unsigned short*)((char*)pLocal2 + 0) = *(unsigned short*)((char*)&nLocal3 + 0);
            nLocal3 = *(unsigned short*)((char*)&nLocal3 + 0);
            break;
        }
        case 4:
        {
            pLocal2->n00 = nLocal3;
            nLocal3 = nLocal3;
        }
        }
    }
}
