// Types of Blizzard's telemetry library as Warcraft III: Reforged's Debug symbols describe them (refs/w3r/README.md): names, offsets, methods
// and virtual slots. A reference to copy from, not a header to include. For a template, one instance is shown.

struct Telemetry::DataVariation   // 0x38 bytes
{
    bool hd;                                                     // 0x00
    bool teen;                                                   // 0x01
    blz::string locale; // 0x08
    unsigned int gameType;                                       // 0x30
    unsigned int version;                                        // 0x34
    DataVariation(Telemetry::DataVariation&&);
    DataVariation(const Telemetry::DataVariation&);
    DataVariation();
    ~DataVariation();
    Telemetry::DataVariation& operator=(Telemetry::DataVariation&&);
    Telemetry::DataVariation& operator=(const Telemetry::DataVariation&);
};

struct Telemetry::DistFileEventContext   // 0x110 bytes
{
    blz::string event; // 0x00
    blz::string toonName; // 0x28
    int errorId;                                                 // 0x50
    unsigned int fileId;                                         // 0x54
    blz::string fileRelativePath; // 0x58
    unsigned int fileBytes;                                      // 0x80
    blz::string fileSavePath; // 0x88
    blz::string svrFileSha; // 0xB0
    blz::string cltFileSha; // 0xD8
    bool fileMatchResult;                                        // 0x100
    unsigned long long gatewayId;                                // 0x108
    DistFileEventContext(Telemetry::DistFileEventContext&&);
    DistFileEventContext(const Telemetry::DistFileEventContext&);
    DistFileEventContext();
    ~DistFileEventContext();
    Telemetry::DistFileEventContext& operator=(Telemetry::DistFileEventContext&&);
    Telemetry::DistFileEventContext& operator=(const Telemetry::DistFileEventContext&);
};

class Telemetry::INetworkLatencyInfo   // 0x8 bytes
{
    virtual ~INetworkLatencyInfo();   // slot 0
    virtual const blz::vector<Telemetry::INetworkLatencyInfo::Latency,blz::allocator<Telemetry::INetworkLatencyInfo::Latency> >& latencies() const = 0;   // slot 1
    INetworkLatencyInfo(const Telemetry::INetworkLatencyInfo&);
    INetworkLatencyInfo();
    Telemetry::INetworkLatencyInfo& operator=(const Telemetry::INetworkLatencyInfo&);
};

struct Telemetry::INetworkLatencyInfo::Latency   // 0x10 bytes
{
    unsigned long long timestamp;                                // 0x00
    unsigned int latency;                                        // 0x08
    float avgLatency;                                            // 0x0C
};

struct Telemetry::MatchmakerEventContext   // 0x1B8 bytes
{
    blz::string event; // 0x00
    blz::string toonName; // 0x28
    unsigned long long gatewayId;                                // 0x50
    blz::string matchGuid; // 0x58
    blz::string proxyAddress; // 0x80
    blz::string auroraId; // 0xA8
    blz::string gameType; // 0xD0
    blz::string defaultRegion; // 0xF8
    blz::string mapName; // 0x120
    blz::string mapSha; // 0x148
    unsigned long long gameModeId;                               // 0x170
    unsigned long long averageQueuedTime;                        // 0x178
    bool canCancelFind;                                          // 0x180
    unsigned long long errorCode;                                // 0x188
    blz::string errorMsg; // 0x190
    MatchmakerEventContext(Telemetry::MatchmakerEventContext&&);
    MatchmakerEventContext(const Telemetry::MatchmakerEventContext&);
    MatchmakerEventContext();
    ~MatchmakerEventContext();
    Telemetry::MatchmakerEventContext& operator=(Telemetry::MatchmakerEventContext&&);
    Telemetry::MatchmakerEventContext& operator=(const Telemetry::MatchmakerEventContext&);
};

struct Telemetry::MatchmakerRequestContext   // 0x68 bytes
{
    blz::string event; // 0x00
    blz::string toonName; // 0x28
    unsigned long long lobbyId;                                  // 0x50
    unsigned long long gameModeId;                               // 0x58
    unsigned long long gatewayId;                                // 0x60
    MatchmakerRequestContext(Telemetry::MatchmakerRequestContext&&);
    MatchmakerRequestContext(const Telemetry::MatchmakerRequestContext&);
    MatchmakerRequestContext();
    ~MatchmakerRequestContext();
    Telemetry::MatchmakerRequestContext& operator=(Telemetry::MatchmakerRequestContext&&);
    Telemetry::MatchmakerRequestContext& operator=(const Telemetry::MatchmakerRequestContext&);
};

struct Telemetry::OnJoinGameEventContext   // 0xC0 bytes
{
    blz::string toonName; // 0x00
    unsigned long long gatewayId;                                // 0x28
    int errorId;                                                 // 0x30
    unsigned int playerId;                                       // 0x34
    blz::string gameName; // 0x38
    blz::string gamePass; // 0x60
    blz::string gameDesc; // 0x88
    unsigned int maxPlayers;                                     // 0xB0
    unsigned int categoryId;                                     // 0xB4
    unsigned int gameId;                                         // 0xB8
    OnJoinGameEventContext(Telemetry::OnJoinGameEventContext&&);
    OnJoinGameEventContext(const Telemetry::OnJoinGameEventContext&);
    OnJoinGameEventContext();
    ~OnJoinGameEventContext();
    Telemetry::OnJoinGameEventContext& operator=(Telemetry::OnJoinGameEventContext&&);
    Telemetry::OnJoinGameEventContext& operator=(const Telemetry::OnJoinGameEventContext&);
};

struct Telemetry::PlayGameContext   // 0xD8 bytes
{
    blz::string map; // 0x00
    Telemetry::TelemetryGameType gameType;                       // 0x28
    Telemetry::TelemetryNetworkType networkType;                 // 0x2C
    bool isCampaign;                                             // 0x30
    bool isReplay;                                               // 0x31
    bool isTournament;                                           // 0x32
    bool isBlizzardMap;                                          // 0x33
    unsigned int numPlayers;                                     // 0x34
    unsigned int loadingTimeSec;                                 // 0x38
    blz::string matchGuid; // 0x40
    blz::string toonName; // 0x68
    unsigned long long gatewayId;                                // 0x90
    Telemetry::DataVariation dataVariation;                      // 0x98
    bool isHDAllowed;                                            // 0xD0
    bool hasRequiredHDHardware;                                  // 0xD1
    bool userPrefersHD;                                          // 0xD2
    bool mapAllowsSD;                                            // 0xD3
    bool mapAllowsHD;                                            // 0xD4
    PlayGameContext(Telemetry::PlayGameContext&&);
    PlayGameContext(const Telemetry::PlayGameContext&);
    PlayGameContext();
    ~PlayGameContext();
    Telemetry::PlayGameContext& operator=(Telemetry::PlayGameContext&&);
    Telemetry::PlayGameContext& operator=(const Telemetry::PlayGameContext&);
};

enum Telemetry::TelemetryGameType : int
{
    TELEMETRY_GAME_TYPE_NONE = 0,
    TELEMETRY_GAME_TYPE_MELEE = 1,
    TELEMETRY_GAME_TYPE_FFA = 2,
    TELEMETRY_GAME_TYPE_ONE_ON_ONE = 3,
    TELEMETRY_GAME_TYPE_TWO_TEAM_PLAY = 4,
    TELEMETRY_GAME_TYPE_THREE_TEAM_PLAY = 5,
    TELEMETRY_GAME_TYPE_FOUR_TEAM_PLAY = 6,
};

enum Telemetry::TelemetryNetworkType : int
{
    TELEMETRY_NETWORK_TYPE_OFFLINE = 0,
    TELEMETRY_NETWORK_TYPE_LAN = 1,
    TELEMETRY_NETWORK_TYPE_BNET = 2,
};

class TelemetryService : ClientSdk::ITelemetryV1   // 0x10 bytes
{
    ClientSdk::ITelemetryV1& m_telem;                            // 0x08
    TelemetryService(TelemetryService&&);
    TelemetryService(const TelemetryService&);
    TelemetryService(ClientSdk::ITelemetryV1&);
    virtual void OnLog(ClientSdk::ITelemetryV1::Level, const char*, const char*, const char*, unsigned int);
    virtual void OnEvent(const char*, const char*);
    virtual void OnMetric(const char*, double);
    virtual void OnRaw(const char*, const char*, const unsigned char*, unsigned long long);
    virtual void OnNetworkTurnRate(const ClientSdk::ITelemetryNetworkTurnRateV1*);
    void SendTelemetry(const google::protobuf::MessageLite&);
    virtual ~TelemetryService();
};
