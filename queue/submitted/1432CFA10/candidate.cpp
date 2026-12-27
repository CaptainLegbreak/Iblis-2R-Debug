// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D7B0;
struct Object_1432D3540_1;
struct Object_1432D8520;
struct Object_1432CFA10;
struct DXGI_OUTPUT_DESC1;
struct Object_1432CFA10
{
    void* _unk0x00[3];
};
struct DXGI_OUTPUT_DESC1
{
    char _unk0x00[0x64];
    int ColorSpace;                         // 0x64
    char _unk0x68[0x38];
};
struct Interface_1432CFA10
{
    virtual int vf0(void*, void*);
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1432CFA10_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual int vf27(void*);
};

extern char g_0000000148198400[];   // 0x0000000148198400
void* sub_000000014101D7B0(Object_14101D7B0*, unsigned char, unsigned char);   // 0x000000014101D7B0
void* sub_0000000141029290(void*);   // 0x0000000141029290
void sub_000000014102BB10(void*, void*);   // 0x000000014102BB10
void* sub_000000014102C220(void*);   // 0x000000014102C220
void* sub_0000000142C8E260(void*);   // 0x0000000142C8E260
void sub_0000000142C9E0C0(void*);   // 0x0000000142C9E0C0
void* sub_00000001432D3540(Object_1432D3540_1*, void*);   // 0x00000001432D3540
void* sub_00000001432D5A00(void*);   // 0x00000001432D5A00
void* sub_00000001432D8520(void*, Object_1432D8520*, void*, unsigned int, void*);   // 0x00000001432D8520

// 0x00000001432CFA10
void* Query(void* pArg1, void* pArg2, int featureLevel, void* nativeViewHandle, void* count, void* formats)
{
    Object_1432CFA10 swapChainFormats;
    sub_0000000142C8E260(&swapChainFormats);
    alignas(2) unsigned short nLocal2;
    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal2), 31, 0);
    sub_000000014102BB10(&swapChainFormats, &nLocal2);
    alignas(2) unsigned short nLocal3;
    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal3), 32, 0);
    sub_000000014102BB10(&swapChainFormats, &nLocal3);
    alignas(2) unsigned short nLocal4;
    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal4), 36, 0);
    sub_000000014102BB10(&swapChainFormats, &nLocal4);
    alignas(2) unsigned short nLocal5;
    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal5), 37, 0);
    sub_000000014102BB10(&swapChainFormats, &nLocal5);
    if (featureLevel >= 0xA000)
    {
        alignas(2) unsigned short nLocal6;
        sub_000000014101D7B0((Object_14101D7B0*)(&nLocal6), 50, 1);
        sub_000000014102BB10(&swapChainFormats, &nLocal6);
        alignas(2) unsigned short nLocal7;
        sub_000000014101D7B0((Object_14101D7B0*)(&nLocal7), 38, 0);
        sub_000000014102BB10(&swapChainFormats, &nLocal7);
    }
    void* output = sub_00000001432D3540((Object_1432D3540_1*)pArg1, nativeViewHandle);
    if (output)
    {
        void* output6;
        if (((Interface_1432CFA10*)output)->vf0(g_0000000148198400, sub_00000001432D5A00(&output6)) >= 0)
        {
            DXGI_OUTPUT_DESC1 outputDesc;
            if (((Interface_1432CFA10_1*)output6)->vf27(&outputDesc) >= 0)
            {
                if (outputDesc.ColorSpace == 12)
                {
                    alignas(2) unsigned short nLocal11;
                    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal11), 50, 2);
                    sub_000000014102BB10(&swapChainFormats, &nLocal11);
                    alignas(2) unsigned short nLocal12;
                    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal12), 38, 4);
                    sub_000000014102BB10(&swapChainFormats, &nLocal12);
                }
                if (outputDesc.ColorSpace == 1)
                {
                    unsigned short nLocal13;
                    sub_000000014101D7B0((Object_14101D7B0*)(&nLocal13), 50, 2);
                    sub_000000014102BB10(&swapChainFormats, &nLocal13);
                }
            }
            ((Interface_1432CFA10_1*)output6)->vf2();
        }
        ((Interface_1432CFA10*)output)->vf2();
    }
    void* pLocal14 = sub_0000000141029290(&swapChainFormats);
    sub_00000001432D8520(pArg2, (Object_1432D8520*)count, formats, (unsigned int)(long long)sub_000000014102C220(&swapChainFormats), pLocal14);
    sub_0000000142C9E0C0(&swapChainFormats);
    return pArg2;
}
