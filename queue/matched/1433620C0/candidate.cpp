struct Object_143362D60;

void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these

struct Range_1433620C0 { unsigned long long nBegin, nEnd; };

struct Resource_1433620C0
{
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual int Map(unsigned int nSubresource, const Range_1433620C0* pReadRange, void** ppData);   // 0x40
};

struct Buffer_1433620C0
{
    void* p00;
    void* p08;
    Resource_1433620C0* pResource;          // 0x10
};

struct ErrorInfo_1433620C0
{
    void* p00;
};

// 0x00000001433620C0
void* sub_00000001433620C0(void* pThis, Buffer_1433620C0* pBuffer, unsigned int nOffset, unsigned int nReadSize)
{
    Buffer_1433620C0* pLocalBuffer = pBuffer;
    Range_1433620C0 tRange = { nOffset, nOffset + nReadSize };
    void* pData = nullptr;
    int hr = pLocalBuffer->pResource->Map(0, nReadSize == 0 ? nullptr : &tRange, &pData);
    if (hr >= 0)
        return (char*)pData + nOffset;
    void* pError;
    void* pLogResult;
    LogFmt(pThis, &pLogResult, 2, (void*)"pm_dx12::Device::Map",
           ((ErrorInfo_1433620C0*)sub_0000000143362D60((Object_143362D60*)pThis, &pError, hr))->p00,
           (void*)"Map Failed");
    return nullptr;
}
