struct Object_1404EFCB0
{
    void* p00;
    void* p08;
};
struct Object_14050A800
{
    long long n00;
    long long n08;
};
struct Object_140509560
{
    void* p00;
};
struct Object_1404F2330;
struct Object_1404F2440;

bool sub_00000001405091C0(Object_1404EFCB0* pArg1);   // 0x00000001405091C0
void* sub_000000014050A800(Object_14050A800* pArg1);   // 0x000000014050A800
unsigned short sub_00000001403A6640(long long nArg1);   // 0x00000001403A6640
unsigned char* sub_0000000140509560(Object_140509560* pArg1);   // 0x0000000140509560
// iblis: differs returns a byte pointer so the caller can dereference it
long long sub_0000000140509060(char* pThis);   // 0x0000000140509060
// iblis: differs returns the packet items as a long long
void sub_00000001404F2330(Object_1404F2330* pArg1);   // 0x00000001404F2330
void sub_00000001404F2440(Object_1404F2440* pArg1);   // 0x00000001404F2440
void sub_00000001405CF000(unsigned char nArg1, int nArg2);   // 0x00000001405CF000
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10

// 0x00000001404F1650
void SCMD_HandleSystemPacket(Object_1404EFCB0* pPacket)
{
    if (sub_00000001405091C0(pPacket))
        return;
    unsigned short nSize = (unsigned short)sub_00000001403A6640((long long)sub_000000014050A800((Object_14050A800*)pPacket));
    Object_1404F2330* pObj1;
    Object_1404F2440* pObj2;
    switch (*sub_0000000140509560((Object_140509560*)pPacket))
    {
    case 0xAF:
        g_0000000149D2BB10 = 1;
        break;
    case 0xB0:
        g_0000000149D2BB10 = 0;
        break;
    case 0xB3:
        pObj1 = (Object_1404F2330*)sub_0000000140509060((char*)pPacket);
        sub_00000001404F2330(pObj1);
        break;
    case 0xB4:
        pObj2 = (Object_1404F2440*)sub_0000000140509060((char*)pPacket);
        sub_00000001404F2440(pObj2);
        break;
    }
    sub_00000001405CF000(*sub_0000000140509560((Object_140509560*)pPacket), (int)nSize);
}
