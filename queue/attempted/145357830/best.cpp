// 0x0000000145357830  sub_0000000145357830

struct Object_1453575E0;
struct Object_1453618B0_1;
struct Object_14535C4A0;
struct Object_1453627C0;

struct Arg1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};
struct Arg2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct SecBuffer
{
    unsigned int cbBuffer;                  // 0x00
    unsigned int BufferType;                // 0x04
    void* pvBuffer;                         // 0x08
};
struct SecBufferDesc
{
    unsigned int ulVersion;                 // 0x00
    unsigned int cBuffers;                  // 0x04
    SecBuffer* pBuffers;                    // 0x08
};
struct Expiry_145357830
{
    long long n00;
    long long n08;
    long long n10;
};
typedef long long (*Fn_145357830)(void*, void*, void*, unsigned long, unsigned long, unsigned long,
                                  void*, unsigned long, void*, void*, void*, void*);
struct Interface_145357830
{
    char _unk0x00[0x30];
    Fn_145357830 p30;                       // 0x30
};

bool sub_00000001453575E0(Object_1453575E0* pArg1);   // 0x00000001453575E0
void* sub_000000014535C4A0(void* pArg1);   // 0x000000014535C4A0
void sub_00000001453618B0(Object_1453618B0_1* pArg1, int nArg2, void* pArg3);   // 0x00000001453618B0
void* sub_00000001453619B0(void* pArg1, void* pArg2);   // 0x00000001453619B0
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x0000000145357830
int sub_0000000145357830(Arg1* pArg1, Arg2* pArg2)
{
    if (!sub_00000001453575E0((Object_1453575E0*)pArg1))
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel context not initialized");
        return 1;
    }
    void* pLocal1 = (char*)pArg2->p00 + (long long)pArg2->p20;
    void* pLocal2 = sub_00000001453619B0(pLocal1, (void*)((long long)pArg2->p08 - (long long)pArg2->p20));
    unsigned int nCtxAttr = 0;
    SecBufferDesc tOutDesc;
    tOutDesc.ulVersion = 0;
    tOutDesc.cBuffers = 2;
    SecBuffer tOutBuffers[2];
    tOutDesc.pBuffers = tOutBuffers;
    tOutBuffers[0].cbBuffer = (unsigned int)(long long)pLocal2;
    tOutBuffers[0].BufferType = 2;
    tOutBuffers[0].pvBuffer = pLocal1;
    tOutBuffers[1].cbBuffer = 0;
    tOutBuffers[1].BufferType = 0;
    tOutBuffers[1].pvBuffer = 0;
    unsigned long nReq = 0xc01c;
    SecBuffer tInBuffer;
    tInBuffer.cbBuffer = (unsigned int)((long long)pArg2->p18 - (long long)pArg2->p28);
    tInBuffer.BufferType = 2;
    tInBuffer.pvBuffer = (char*)pArg2->p10 + (long long)pArg2->p28;
    SecBufferDesc tInDesc;
    tInDesc.ulVersion = 0;
    tInDesc.cBuffers = 1;
    tInDesc.pBuffers = &tInBuffer;
    Expiry_145357830 aExpiry;
    Interface_145357830* pInterface = (Interface_145357830*)sub_000000014535C4A0(sub_00000001453627C0());
    int nStatus = (int)pInterface->p30(pArg1->p40, pArg1->p50, 0, nReq,
        0, 0x10, &tOutDesc, 0, 0, &tInDesc, &nCtxAttr, &aExpiry);
    if (nStatus == (int)0x80090318)
        return 0;
    if (nStatus == 0 || nStatus == 0x90312 || (nStatus < 0 && (nCtxAttr & 0x4000)))
    {
        if ((int)tInBuffer.cbBuffer > 0)
            pArg2->p28 = (char*)pArg2->p28 + (unsigned int)tInBuffer.cbBuffer;
    }
    if (nStatus == 0)
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel handshake successful");
        pArg2->p20 = (char*)pArg2->p20 + (long long)pLocal2;
        if (tOutBuffers[1].BufferType == 5)
            pArg2->p20 = (char*)pArg2->p20 - tOutBuffers[1].cbBuffer;
        return 2;
    }
    if (nStatus < 0)
    {
        sub_00000001453618B0((Object_1453618B0_1*)pArg1, 1, (void*)"schannel InitializeSecurityContext failed");
        return 1;
    }
    if (nStatus == 0x90320)
        return 1;
    pArg2->p20 = (char*)pArg2->p20 + (long long)pLocal2;
    if (tOutBuffers[1].BufferType == 5)
        pArg2->p20 = (char*)pArg2->p20 - tOutBuffers[1].cbBuffer;
    return 0;
}
