// iblis: std:c++17

struct Topic_144B95CF0
{
    Topic_144B95CF0();                  // 0x0000000144B95CF0
    ~Topic_144B95CF0();                 // 0x0000000144B95D40
    long long a00[5];                   // 0x00
};
struct Peer_143C7D480
{
    void* p00;                          // 0x00
};
struct Peers_143C7A760
{
    Peers_143C7A760();                  // 0x0000000143C7A760
    ~Peers_143C7A760();                 // 0x0000000143C7C240
    unsigned long long sub_0000000143C89F40() const;   // 0x0000000143C89F40
    Peer_143C7D480& operator[](unsigned long long nIndex);   // 0x0000000143C7D480
    void* a00[3];                       // 0x00
};
struct Id_143D66EA0
{
    void* p00;                          // 0x00
};
struct Key_143D500C0 : Id_143D66EA0
{
};
struct Request_143D500C0
{
    int n00;                            // 0x00
    Key_143D500C0 t08;                  // 0x08
};
struct Callback_143D659F0
{
    void* p00;                          // 0x00
};
struct Reply_143D66EA0
{
    Reply_143D66EA0(const Id_143D66EA0& tId, const void* const& pName, Callback_143D659F0&& tCallback);   // 0x0000000143D66EA0
    Reply_143D66EA0(const Reply_143D66EA0&);
    void* a00[15];                      // 0x00
};
struct Function_143D595B0
{
    Function_143D595B0(Reply_143D66EA0 tReply);   // 0x0000000143D595B0
    ~Function_143D595B0();              // 0x0000000143D6C4C0
    long long a00[5];                      // 0x00
};
struct Channel_1448C21E0
{
    bool sub_00000001448C1A30() const;   // 0x00000001448C1A30
    void* sub_0000000143D73AB0() const;   // 0x0000000143D73AB0
    void sub_00000001448C21E0(void* pStub, const Topic_144B95CF0& tTopic, const Peer_143C7D480& tPeer, const Function_143D595B0& tReply);   // 0x00000001448C21E0
};
struct Directory_143D1CC30
{
    int sub_0000000143D1CC30(const void* const& pName, Peers_143C7A760& tPeers);   // 0x0000000143D1CC30
};
struct Session_143D5EA80
{
    Channel_1448C21E0* sub_0000000143D5EA80() const;   // 0x0000000143D5EA80
    char _unk0x00[0xF0];
    Directory_143D1CC30 tF0;            // 0xF0
};
struct Sender_143D500C0
{
    unsigned long long sub_0000000143D500C0(const Request_143D500C0& tRequest, const void* const& pName, Callback_143D659F0&& tCallback);
    bool sub_0000000143D512C0(const Request_143D500C0& tRequest, Topic_144B95CF0& tTopic);   // 0x0000000143D512C0
    Session_143D5EA80* p00;             // 0x00
};
Callback_143D659F0&& sub_0000000143D659F0(Callback_143D659F0&);   // 0x0000000143D659F0
// iblis: differs written as the class that the calls show

// 0x0000000143D500C0
unsigned long long Sender_143D500C0::sub_0000000143D500C0(const Request_143D500C0& tRequest, const void* const& pName, Callback_143D659F0&& tCallback)
{
    unsigned long long nResult = 1;
    if (p00)
    {
        Topic_144B95CF0 tTopic;
        if (sub_0000000143D512C0(tRequest, tTopic))
        {
            Peers_143C7A760 tPeers;
            p00->tF0.sub_0000000143D1CC30(pName, tPeers);
            if (tPeers.sub_0000000143C89F40() == 1)
            {
                Channel_1448C21E0* pChannel = p00->sub_0000000143D5EA80();
                if (pChannel->sub_00000001448C1A30())
                {
                    nResult = 0;
                    Function_143D595B0 tReply(Reply_143D66EA0{ tRequest.t08, pName, sub_0000000143D659F0(tCallback) });
                    pChannel->sub_00000001448C21E0(pChannel->sub_0000000143D73AB0(), tTopic, tPeers[0], tReply);
                }
            }
            else if (tPeers.sub_0000000143C89F40() == 0)
            {
                nResult = 2;
            }
            else
            {
                nResult = 3;
            }
        }
    }
    return nResult;
}
