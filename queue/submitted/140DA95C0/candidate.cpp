// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA84E0;
struct D2GameStrc;
struct D2ClientStrc;
struct Object_140DA95C0_2;
struct Object_140DA95C0_3;
struct Object_140DA95C0_3
{
    char _unk0x00[0x28];
};
struct Object_140DA95C0_2
{
    void* _unk0x00[2];
};
struct D2ClientStrc
{
    char _unk0x00[0x970];
    int n970;                               // 0x970
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};
struct Object_140DA84E0
{
    void* _unk0x00[2];
};

void* GameOpenFromClientID(int);   // 0x0000000140B99F70
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140BA3010(void*);   // 0x0000000140BA3010
void* GameGetClientByID(void*, int);   // 0x0000000140C846F0
// iblis: differs the class name of a placeholder constructor is not the function's name
bool ClientGetQueuedPacketData(void*, void*, void*);   // 0x0000000140C849A0
// iblis: differs the types here are placeholders, and the code is the same
void ProcessClientMessage(void*, int, unsigned char, void*);   // 0x0000000140DA6910
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DA73D0(void*, void*);   // 0x0000000140DA73D0
void* sub_0000000140DA84E0(Object_140DA84E0*, int*, void*);   // 0x0000000140DA84E0
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DA95C0
void sub_0000000140DA95C0(void** pArg1, int nArg2)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)GameOpenFromClientID(nArg2);
    if (!pLocal1)
    {
        void* pLocal2 = *pArg1;
        sub_0000000140DAA4F0(pLocal2, &nArg2);
        return;
    }
    D2ClientStrc* pLocal3 = (D2ClientStrc*)GameGetClientByID(pLocal1, nArg2);
    if (!pLocal3)
    {
        void* pLocal4 = *pArg1;
        sub_0000000140DAA4F0(pLocal4, &nArg2);
        return;
    }
    if (pLocal1->nFrame == pLocal3->n970)
        return;
    void* pLocal5;
    int nLocal6;
    if (!ClientGetQueuedPacketData(pLocal3, &pLocal5, &nLocal6))
    {
        LogWrite((char const*)"\"CCmd.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\CCmd.cpp", 456, (char const*)"ProcessClientQueuedMessages, queued message out of retries client %d at frame %d", nArg2, pLocal1->nFrame);
        void* pLocal7 = *pArg1;
        sub_0000000140DAA4F0(pLocal7, &nArg2);
        return;
    }
    void* pLocal8 = *pArg1;
    sub_0000000140DAA4F0(pLocal8, &nArg2);
    Object_140DA84E0 tLocal9;
    Object_140DA95C0_2 tLocal10;
    tLocal10 = *(Object_140DA95C0_2*)sub_0000000140DA84E0(&tLocal9, &nArg2, *pArg1);
    Object_140DA95C0_3 tLocal11;
    sub_0000000140DA73D0(&tLocal11, &tLocal10);
    ProcessClientMessage(pLocal5, (int)((long long)nLocal6 - 4), 1, &tLocal11);
    sub_0000000140BA3010(&tLocal11);
}
