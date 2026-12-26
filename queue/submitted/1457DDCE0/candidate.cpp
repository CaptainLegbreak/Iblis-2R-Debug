// iblis: std:c++17
struct Object_1457DEB80;
struct Allocator_140335370
{
    Allocator_140335370();              // 0x0000000140335370
    char a00;                           // 0x00
};
struct Text_140339830
{
    Text_140339830(const char*, const Allocator_140335370& = Allocator_140335370());   // 0x00000001403353E0
    Text_140339830(const Text_140339830&);
    ~Text_140339830();                  // 0x0000000140335510
    Text_140339830& operator=(const char*);   // 0x0000000140387B90
    bool empty() const;                 // 0x00000001403975D0
    const char* c_str() const;          // 0x000000014033DC20
    long long a00[5];                   // 0x00
};
struct Metric_1457DDCE0
{
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual int GetCachedSize() const;
    double sub_00000001457E0400() const;   // 0x00000001457E0400
    bool sub_00000001457E02C0() const;   // 0x00000001457E02C0
    unsigned int sub_00000001457E0180() const;   // 0x00000001457E0180
    void sub_00000001457E00F0();        // 0x00000001457E00F0
    bool sub_00000001457DD720() const;   // 0x00000001457DD720
    unsigned long long sub_00000001457DD830() const;   // 0x00000001457DD830
    void sub_00000001457DD680();        // 0x00000001457DD680
    const Text_140339830& sub_00000001457E0310() const;   // 0x00000001457E0310
    void CopyFrom(const Metric_1457DDCE0&);   // 0x0000000145A12EC0
};
struct Batch_14515CD50
{
    int metrics_size() const;           // 0x000000014515CD50
    unsigned int sub_00000001457E0160() const;   // 0x00000001457E0160
    unsigned long long sub_00000001457E03E0() const;   // 0x00000001457E03E0
    Metric_1457DDCE0* add_metrics();    // 0x000000014515C050
};
struct BatchPtr_1457DFE10
{
    Batch_14515CD50* operator->() const;   // 0x00000001457DFE10
    void* a00[3];                       // 0x00
};
struct MetricPtr_1457DD400
{
    MetricPtr_1457DD400(const MetricPtr_1457DD400&);
    ~MetricPtr_1457DD400();             // 0x00000001457DD320
    Metric_1457DDCE0* operator->() const;   // 0x00000001457DD400
    const Metric_1457DDCE0& operator*() const;   // 0x00000001457DFE90
    Metric_1457DDCE0* get() const;      // 0x00000001457E02A0
    void* p00;                          // 0x00
};
struct Service_1457DDCE0;
struct ServicePtr_1451583A0
{
    ~ServicePtr_1451583A0();            // 0x0000000145157AC0
    explicit operator bool() const;     // 0x00000001451583A0
    void* a00[2];                       // 0x00
};
struct WeakService_1457E0330
{
    ServicePtr_1451583A0 lock() const;   // 0x00000001457E0330
    void* a00[2];                       // 0x00
};
struct Service_1457DDCE0
{
    void sub_00000001457DDCE0(MetricPtr_1457DD400 pMetric);   // 0x00000001457DDCE0
    bool sub_00000001457DE3E0();        // 0x00000001457DE3E0
    void* _unk0x00;
    WeakService_1457E0330 t08;          // 0x08
    char _unk0x18[0x10];
    unsigned long long n28;             // 0x28
    unsigned long long n30;             // 0x30
    BatchPtr_1457DFE10 t38;             // 0x38
    unsigned long long n50;             // 0x50
};

int sub_000000014577F3A0();   // 0x000000014577F3A0
int sub_00000001437BF0B0(double);   // 0x00000001437BF0B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
Text_140339830 sub_00000001457DEE80(const Metric_1457DDCE0&);   // 0x00000001457DEE80
// iblis: differs the classes the calls show
unsigned long long sub_00000001457DF980(const unsigned long long&, const unsigned int&);   // 0x00000001457DF980
// iblis: differs the classes the calls show
void sub_00000001457DEB80(void*);   // 0x00000001457DEB80
// iblis: differs the classes the calls show

#define TELEMETRY_LOG(level, line, ...) \
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= (level)) \
    { \
        LogWrite("Telemetry", (level), "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metricset_sender.cpp", (line), __VA_ARGS__); \
    }

// 0x00000001457DDCE0
void Service_1457DDCE0::sub_00000001457DDCE0(MetricPtr_1457DD400 pMetric)
{
    if (ServicePtr_1451583A0 pService = t08.lock())
    {
        unsigned long long nSize = pMetric->GetCachedSize() + 1;
        (n50 + nSize >= n30 || (t38->metrics_size() >= 0 && (unsigned long long)t38->metrics_size() >= n28)) && sub_00000001457DE3E0();
        Text_140339830 szValue = "";
        switch (sub_00000001437BF0B0(pMetric->sub_00000001457E0400()))
        {
        case 2:
            szValue = "qNaN";
            break;
        case 3:
            szValue = "sNaN";
            break;
        case 4:
            szValue = "Ind";
            break;
        case 1:
            szValue = "Inf";
            break;
        case -2:
            break;
        case -1:
            break;
        case 0:
            break;
        default:
            szValue = "Unk";
            break;
        }
        if (!szValue.empty())
        {
            TELEMETRY_LOG(4, 138, "Dropping Metric (value is %s): %s", szValue.c_str(), sub_00000001457DEE80(*pMetric).c_str())
        }
        else if ((unsigned long long)pMetric->GetCachedSize() >= n30)
        {
            TELEMETRY_LOG(4, 143, "Dropping Metric (size >= %u): %s", n30, sub_00000001457DEE80(*pMetric).c_str())
        }
        else
        {
            if (pMetric->sub_00000001457E02C0() && pMetric->sub_00000001457E0180() == t38->sub_00000001457E0160())
            {
                pMetric->sub_00000001457E00F0();
            }
            if (pMetric->sub_00000001457DD720() && sub_00000001457DF980(pMetric->sub_00000001457DD830(), t38->sub_00000001457E0160()) == sub_00000001457DF980(t38->sub_00000001457E03E0(), t38->sub_00000001457E0160()))
            {
                pMetric->sub_00000001457DD680();
            }
            t38->add_metrics()->CopyFrom(*pMetric.get());
        }
        sub_00000001457DEB80(this);
    }
    else
    {
        TELEMETRY_LOG(3, 175, "No TelemetryService: '%s' metric dropped.", pMetric->sub_00000001457E0310().c_str())
    }
}
