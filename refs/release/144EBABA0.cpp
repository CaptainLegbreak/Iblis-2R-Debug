// Starting point from Iblis-2R, Release 0x141220EC0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void* pDest, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)

struct LogMessage
{
    LogMessage(int nLevel, const char* szFile, int nLine);
    ~LogMessage();
    LogMessage& operator<<(const char* szText);
    char aData[0x30];
};

struct LogFinisher
{
    void operator=(LogMessage& tMessage);
};

// protobuf's release GOOGLE_DCHECK: dead code whose temporaries keep rcx's home slot.
#define GOOGLE_DCHECK(EXPRESSION) \
    while (false) (EXPRESSION) ? (void)0 : LogFinisher() = LogMessage(3, __FILE__, __LINE__) << "CHECK failed: " #EXPRESSION ": "

struct UnknownField
{
    void* p0;
    void* p8;
    void Delete();
};

struct UnknownFields
{
    UnknownField* pData;        // 0x00
    unsigned long long nSize;   // 0x08
};

struct UnknownFieldSet
{
    UnknownFields* pFields;

    void ClearFallback()
    {
        GOOGLE_DCHECK(pFields != 0);
        for (int i = 0; i < pFields->nSize; i++)
            pFields->pData[i].Delete();
        pFields->nSize = 0;
    }

    void Clear()
    {
        if (pFields != 0)
            ClearFallback();
    }
};

struct ProtoString_14132B2C0
{
    char* pData;                // 0x00
    unsigned long long nSize;   // 0x08

    void Clear()
    {
        pData[0] = 0;
        nSize = 0;
    }
};

extern ProtoString_14132B2C0* g_0000000141CFBD30;

void sub_0000000140A30A30(void* pObject);

struct Message_141220EC0
{
    void* pVtable;                           // 0x00
    char aRepeated08[0x28];                  // 0x08
    UnknownFieldSet tUnknown;            // 0x30
    unsigned int nHasBits;                   // 0x38
    int nCachedSize;                         // 0x3C
    ProtoString_14132B2C0* pName;            // 0x40
    long long n48;                           // 0x48

    void Clear();
};

// 0x0000000144EBABA0
void Message_141220EC0::Clear()
{
    sub_0000000140A30A30(aRepeated08);
    if (nHasBits & 3)
    {
        if ((nHasBits & 1) != 0)
        {
            if (pName != g_0000000141CFBD30)
                pName->Clear();
        }
        n48 = 0;
    }
    memset(&nHasBits, 0, sizeof(nHasBits));
    tUnknown.Clear();
}
