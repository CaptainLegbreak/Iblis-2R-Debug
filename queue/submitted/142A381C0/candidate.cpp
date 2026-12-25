// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall socket(int, int, int);
extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
extern "C" __declspec(dllimport) void __stdcall inet_pton(int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall bind(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall listen(void*, int);
extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
extern "C" __declspec(dllimport) void __stdcall ioctlsocket(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall connect(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
extern "C" __declspec(dllimport) void* __stdcall accept(void*, void*, void*);
struct Object_142A381C0;
struct Object_142A381C0_1;
struct Object_142A381C0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
};
struct Object_142A381C0_1
{
    long long _unk0x00[2];
};

extern int g_000000014AFBF3E0;   // 0x000000014AFBF3E0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014037A8A0(void*, void*);   // 0x000000014037A8A0
unsigned short sub_0000000140381130(void*, int, int);   // 0x0000000140381130
void* bcFromSeconds(void*);   // 0x000000014057FE30
void sub_0000000142A38010(void*, int);   // 0x0000000142A38010
void sub_000000014378FC30(void*);   // 0x000000014378FC30
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_00000001437962A0(int*, int);   // 0x00000001437962A0

// 0x0000000142A381C0
bool sub_0000000142A381C0(void* pArg1)
{
    void* pLocal1 = socket(2, 1, 0);
    if (pLocal1 == (void*)-1)
    {
        sub_0000000142A38010((void*)"Unable to establish TCP socket", 151);
        return false;
    }
    unsigned short nLocal2 = 0x9C40;
    unsigned short nLocal3 = 0xFDE8;
    unsigned short nLocal4 = 0x2710;
    unsigned long long nLocal5 = TIME_GetNanoseconds();
    ++g_000000014AFBF3E0;
    int nLocal6;
    sub_00000001437962A0(&nLocal6, (int)(nLocal5 / 0xF4240) * g_000000014AFBF3E0);
    unsigned short nLocal7 = sub_0000000140381130(&nLocal6, 0x9C40, 0xC350);
    Object_142A381C0 tLocal8;
    int nLocal9;
    do
    {
        sub_00000001403361E0(&tLocal8, (void*)16);
        tLocal8.n00 = 2;
        tLocal8.n02 = htons(nLocal7);
        inet_pton(2, (void*)"127.0.0.1", &tLocal8.n04);
        nLocal9 = bind(pLocal1, &tLocal8, 16);
        if (nLocal9 == -1)
        {
            ++nLocal7;
            continue;
        }
        if (listen(pLocal1, 1) == -1)
        {
            closesocket(pLocal1);
            pLocal1 = socket(2, 1, 0);
            if (pLocal1 == (void*)-1)
            {
                sub_0000000142A38010((void*)"Unable to establish TCP socket", 198);
                return false;
            }
            ++nLocal7;
            nLocal9 = -1;
        }
    } while (nLocal9 == -1 && nLocal7 < 0xFDE8);
    if (nLocal9 == -1)
    {
        sub_0000000142A38010((void*)"Unable to associate local address with socket", 209);
        return false;
    }
    ((long long*)pArg1)[1] = (long long)socket(2, 1, 0);
    if (((long long*)pArg1)[1] == -1)
    {
        sub_0000000142A38010((void*)"Unable to establish TCP socket", 216);
        return false;
    }
    sub_00000001403361E0(&tLocal8, (void*)16);
    tLocal8.n00 = 2;
    tLocal8.n02 = htons(nLocal7);
    inet_pton(2, (void*)"127.0.0.1", &tLocal8.n04);
    int nLocal10 = 1;
    ioctlsocket(pLocal1, -0x7FFB9982, &nLocal10);
    int nLocal11 = 1;
    ioctlsocket((void*)((long long*)pArg1)[1], -0x7FFB9982, &nLocal11);
    if (connect((void*)((long long*)pArg1)[1], &tLocal8, 16) == -1 && WSAGetLastError() != 0x2733)
    {
        sub_0000000142A38010((void*)"Unable to establish a connection to socket", 238);
        return false;
    }
    int nLocal12 = 16;
    void* pLocal13 = (void*)30;
    void* pLocal14 = (void*)TIME_GetNanoseconds();
    void* pLocal15 = pLocal14;
    void* pLocal17;
    void* pLocal16;
    while ((pLocal16 = bcFromSeconds((void*)30), pLocal17 = sub_000000014037A860(pLocal14, pLocal16), sub_000000014037A8A0(pLocal15, pLocal17)))
    {
        Object_142A381C0_1 tLocal18;
        ((long long*)pArg1)[0] = (long long)accept(pLocal1, &tLocal18, &nLocal12);
        if (((long long*)pArg1)[0] != -1)
        {
            break;
        }
        void* pLocal19 = sub_00000001403622E0((void*)50);
        sub_000000014378FC30(pLocal19);
        void* pLocal20 = (void*)TIME_GetNanoseconds();
        pLocal15 = pLocal20;
    }
    if (((long long*)pArg1)[0] == -1)
    {
        sub_0000000142A38010((void*)"Loopback connection timed out", 262);
        return false;
    }
    int nLocal21 = 1;
    ioctlsocket((void*)((long long*)pArg1)[0], -0x7FFB9982, &nLocal21);
    closesocket(pLocal1);
    return true;
}
