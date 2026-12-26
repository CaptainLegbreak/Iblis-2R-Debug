// iblis: std:c++17
#include <intrin.h>

struct CharArray16
{
    char* sub_0000000144B04AA0();   // 0x0000000144B04AA0
    unsigned long long sub_0000000144B04B60() const;   // 0x0000000144B04B60
    char aElements[16];
};
struct CharArray64
{
    char* sub_00000001439BF5F0();   // 0x00000001439BF5F0
    unsigned long long sub_00000001439BFA20() const;   // 0x00000001439BFA20
    char aElements[64];
};
union VendorString
{
    int aWords[4];
    char aChars[16];
};
union BrandString
{
    int aWords[12];
    char aChars[48];
};
struct D2Array_144B04800
{
    int atElements[23];
    int& operator[](unsigned long long n);   // 0x0000000144B04800
};
int bcSNPrintf(char* szDst, unsigned long long nMax, const char* szFormat, ...);   // 0x0000000140362420
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000144B03210(const char* szVendor, int* pEcx, int* pEdx);   // 0x0000000144B03210
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000144B2DBD0(const char* pData, unsigned long long nLength);   // 0x0000000144B2DBD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000144B032B0
void sub_0000000144B032B0(D2Array_144B04800& aHashes)
{
    CharArray16 vendor;
    CharArray16 signature;
    CharArray16 featuresC;
    CharArray16 featuresD;
    CharArray16 extendedC;
    CharArray16 extendedD;
    CharArray64 brand;
    int nSignature = 0;
    int nFeaturesC = 0;
    int nFeaturesD = 0;
    int nExtendedC = 0;
    int nExtendedD = 0;
    int nBrand = 0;
    int nVendor = 0;
    int aInfo[4];
    __cpuid(aInfo, 0);
    unsigned int nMaxLeaf = aInfo[0];
    VendorString uVendor;
    uVendor.aWords[0] = aInfo[1];
    uVendor.aWords[1] = aInfo[3];
    uVendor.aWords[2] = aInfo[2];
    uVendor.aWords[3] = 0;
    nVendor = bcSNPrintf(vendor.sub_0000000144B04AA0(), vendor.sub_0000000144B04B60(), "%s", uVendor.aChars);
    if (nMaxLeaf >= 1)
    {
        __cpuid(aInfo, 1);
        nSignature = bcSNPrintf(signature.sub_0000000144B04AA0(), signature.sub_0000000144B04B60(), "%X", aInfo[0]);
        nFeaturesC = bcSNPrintf(featuresC.sub_0000000144B04AA0(), featuresC.sub_0000000144B04B60(), "%X", aInfo[2]);
        nFeaturesD = bcSNPrintf(featuresD.sub_0000000144B04AA0(), featuresD.sub_0000000144B04B60(), "%X", aInfo[3]);
    }
    __cpuid(aInfo, 0x80000000);
    unsigned int nMaxExtended = aInfo[0];
    if (nMaxExtended >= 0x80000001)
    {
        __cpuid(aInfo, 0x80000001);
        sub_0000000144B03210(vendor.sub_0000000144B04AA0(), &aInfo[2], &aInfo[3]);
        nExtendedC = bcSNPrintf(extendedC.sub_0000000144B04AA0(), extendedC.sub_0000000144B04B60(), "%X", aInfo[2]);
        nExtendedD = bcSNPrintf(extendedD.sub_0000000144B04AA0(), extendedD.sub_0000000144B04B60(), "%X", aInfo[3]);
    }
    if (nMaxExtended >= 0x80000004)
    {
        BrandString uBrand;
        __cpuid(aInfo, 0x80000002);
        uBrand.aWords[0] = aInfo[0];
        uBrand.aWords[1] = aInfo[1];
        uBrand.aWords[2] = aInfo[2];
        uBrand.aWords[3] = aInfo[3];
        __cpuid(aInfo, 0x80000003);
        uBrand.aWords[4] = aInfo[0];
        uBrand.aWords[5] = aInfo[1];
        uBrand.aWords[6] = aInfo[2];
        uBrand.aWords[7] = aInfo[3];
        __cpuid(aInfo, 0x80000004);
        uBrand.aWords[8] = aInfo[0];
        uBrand.aWords[9] = aInfo[1];
        uBrand.aWords[10] = aInfo[2];
        uBrand.aWords[11] = aInfo[3];
        nBrand = bcSNPrintf(brand.sub_00000001439BF5F0(), brand.sub_00000001439BFA20(), "%s", uBrand.aChars);
    }
    aHashes[13] = sub_0000000144B2DBD0(signature.sub_0000000144B04AA0(), nSignature);
    aHashes[14] = sub_0000000144B2DBD0(featuresC.sub_0000000144B04AA0(), nFeaturesC);
    aHashes[15] = sub_0000000144B2DBD0(featuresD.sub_0000000144B04AA0(), nFeaturesD);
    aHashes[16] = sub_0000000144B2DBD0(extendedC.sub_0000000144B04AA0(), nExtendedC);
    aHashes[17] = sub_0000000144B2DBD0(extendedD.sub_0000000144B04AA0(), nExtendedD);
    aHashes[18] = sub_0000000144B2DBD0(brand.sub_00000001439BF5F0(), nBrand);
    aHashes[19] = sub_0000000144B2DBD0(vendor.sub_0000000144B04AA0(), nVendor);
}
