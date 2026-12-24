// Starting point from Iblis-2R, Release 0x14119B150 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Message;
extern Message* QueryRequest_default_instance_;
extern char g_00000001416F3298[];
extern const char g_000000014167F0C8[];
void sub_00000001456DAEA0(void* pMember);   // 0x00000001456DAEA0
struct Array_1406B4820;
void sub_00000001406B4820(Array_1406B4820* pThis);

struct SubMessage
{
    virtual ~SubMessage();
};
struct GeneratedMessage
{
    void* pVtbl;                            // 0x00
    void* pMetadata;                        // 0x08
    unsigned int nHasBits;                  // 0x10
    SubMessage* pFirst;                     // 0x18
    char tString[0x18];                     // 0x20
    SubMessage* pSecond;                    // 0x38
};

// A generated message's destructor: frees both sub-messages unless this is the default instance, then the
// field at +0x20 and the metadata.
// 0x0000000144CD8880
void sub_0000000144CD8880(GeneratedMessage* __restrict pThis)
{
    pThis->pVtbl = g_00000001416F3298;
    if ((void*)pThis != (void*)QueryRequest_default_instance_)
    {
        delete pThis->pFirst;
        delete pThis->pSecond;
    }
    sub_00000001406B4820((Array_1406B4820*)&pThis->tString);
    sub_00000001456DAEA0(&pThis->pMetadata);
    pThis->pVtbl = (char*)g_000000014167F0C8;
}
