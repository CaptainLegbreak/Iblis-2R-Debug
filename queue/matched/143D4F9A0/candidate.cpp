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
struct Id_143D66640
{
    void* p00;                          // 0x00
};
struct Key_143D4F9A0 : Id_143D66640
{
};
struct Request_143D4F9A0
{
    int n00;                            // 0x00
    Key_143D4F9A0 t08;                  // 0x08
};
struct Callback_143D659F0
{
    void* p00;                          // 0x00
};
struct Reply_143D66640
{
    Reply_143D66640(const Id_143D66640& tId, const void* const& pName, Callback_143D659F0&& tCallback);   // 0x0000000143D66640
    Reply_143D66640(const Reply_143D66640&);
    void* a00[15];                      // 0x00
};
struct Function_143D59150
{
    Function_143D59150(Reply_143D66640 tReply);   // 0x0000000143D59150
    ~Function_143D59150();              // 0x0000000143D6C4C0
    long long a00[5];                      // 0x00
};
struct Channel_1448C22B0
{
    void* sub_0000000143D73AB0() const;   // 0x0000000143D73AB0
    void sub_00000001448C22B0(void* pStub, const Topic_144B95CF0& tTopic, const Peer_143C7D480& tPeer, bool bForce, const Function_143D59150& tReply);   // 0x00000001448C22B0
};
struct Directory_143D1CC30
{
    int sub_0000000143D1CC30(const void* const& pName, Peers_143C7A760& tPeers);   // 0x0000000143D1CC30
};
struct Session_143D5EA80
{
    Channel_1448C22B0* sub_0000000143D5EA80() const;   // 0x0000000143D5EA80
    char _unk0x00[0xF0];
    Directory_143D1CC30 tF0;            // 0xF0
};
struct Sender_143D4F9A0
{
    unsigned long long sub_0000000143D4F9A0(const Request_143D4F9A0& tRequest, const void* const& pName, Callback_143D659F0&& tCallback);
    bool sub_0000000143D512C0(const Request_143D4F9A0& tRequest, Topic_144B95CF0& tTopic);   // 0x0000000143D512C0
    Session_143D5EA80* p00;             // 0x00
};
Callback_143D659F0&& sub_0000000143D659F0(Callback_143D659F0&);   // 0x0000000143D659F0
// iblis: differs written as the class that the calls show

// 0x0000000143D4F9A0
unsigned long long Sender_143D4F9A0::sub_0000000143D4F9A0(const Request_143D4F9A0& tRequest, const void* const& pName, Callback_143D659F0&& tCallback)
{
    unsigned long long nResult = 1;
    if (p00)
    {
        Channel_1448C22B0* pChannel = p00->sub_0000000143D5EA80();
        Topic_144B95CF0 tTopic;
        if (sub_0000000143D512C0(tRequest, tTopic))
        {
            Peers_143C7A760 tPeers;
            p00->tF0.sub_0000000143D1CC30(pName, tPeers);
            if (tPeers.sub_0000000143C89F40() == 1)
            {
                nResult = 0;
                bool bForce = tRequest.n00 == 2;
                Function_143D59150 tReply(Reply_143D66640{ tRequest.t08, pName, sub_0000000143D659F0(tCallback) });
                pChannel->sub_00000001448C22B0(pChannel->sub_0000000143D73AB0(), tTopic, tPeers[0], bForce, tReply);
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
        else
        {
            nResult = 4;
        }
    }
    return nResult;
}
