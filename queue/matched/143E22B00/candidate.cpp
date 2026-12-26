// iblis: std:c++17
struct Client_144A285C0;
struct Placeholder_143E29CF0;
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
    const char* c_str() const;          // 0x000000014033DC20
    long long a00[5];                   // 0x00
};
struct Text_142E7EA70
{
    Text_142E7EA70(const char*, const Allocator_140335370& = Allocator_140335370());   // 0x0000000142E7EA70
    ~Text_142E7EA70();                  // 0x0000000140877DB0
    long long a00[6];                   // 0x00
};
struct Headers_1403363A0
{
    void push_back(Text_140339830&&);   // 0x00000001403363A0
    void* a00[3];                       // 0x00
};
struct Request_144A28380
{
    Request_144A28380();                // 0x0000000144A28380
    ~Request_144A28380();               // 0x0000000143E2D030
    void* a00[5];                       // 0x00
    int n28;                            // 0x28
    char _unk0x2C[0x7C];
    Headers_1403363A0 tA8;              // 0xA8
    bool bC0;                           // 0xC0
};
struct Inputs_143E2D530
{
    unsigned long long size() const;    // 0x0000000143E30FA0
    Text_140339830& operator[](unsigned long long);   // 0x0000000143E2D530
    void clear();                       // 0x0000000143E30BA0
    void* a00[3];                       // 0x00
};
struct StringRef_140350EC0
{
    StringRef_140350EC0(const char*);   // 0x0000000140350EC0
    StringRef_140350EC0(const StringRef_140350EC0&);
    const char* s;                      // 0x00
    unsigned int length;                // 0x08
};
struct NameRef_1403C5C50
{
    NameRef_1403C5C50(const char (&)[9]);   // 0x00000001403C5C50
    NameRef_1403C5C50(const NameRef_1403C5C50&);
    const char* s;                      // 0x00
    unsigned int length;                // 0x08
};
struct NameRef_143E25C30
{
    NameRef_143E25C30(const char (&)[6]);   // 0x0000000143E25C30
    NameRef_143E25C30(const NameRef_143E25C30&);
    const char* s;                      // 0x00
    unsigned int length;                // 0x08
};
struct NameRef_143E25C70
{
    NameRef_143E25C70(const char (&)[7]);   // 0x0000000143E25C70
    NameRef_143E25C70(const NameRef_143E25C70&);
    const char* s;                      // 0x00
    unsigned int length;                // 0x08
};
struct JsonAllocator_1403DBAB0;
struct JsonValue_1403D3440
{
    JsonValue_1403D3440(int nType);     // 0x00000001403D3440
    ~JsonValue_1403D3440();             // 0x0000000140355DA0
    long long a00[2];                       // 0x00
};
struct JsonBuffer_1403D3010
{
    JsonBuffer_1403D3010(void* pAllocator, unsigned long long nCapacity);   // 0x00000001403D3010
    ~JsonBuffer_1403D3010();            // 0x00000001403D4C60
    const char* GetString() const;      // 0x00000001403DC300
    void* a00[6];                       // 0x00
};
struct JsonWriter_1403D3740
{
    JsonWriter_1403D3740(JsonBuffer_1403D3010&, void* pAllocator, unsigned long long nDepth);   // 0x00000001403D3740
    ~JsonWriter_1403D3740();            // 0x00000001403D4C90
    void* a00[10];                      // 0x00
};
struct JsonDocument_140354060
{
    JsonDocument_140354060(void* pAllocator, unsigned long long nCapacity, void* pStackAllocator);   // 0x0000000140354060
    ~JsonDocument_140354060();          // 0x0000000140355D20
    JsonDocument_140354060& Parse(const char*);   // 0x00000001403DD960
    JsonAllocator_1403DBAB0& GetAllocator();   // 0x00000001403DBAB0
    bool Accept(JsonWriter_1403D3740&) const;   // 0x00000001403C6A90
    long long a00[12];                      // 0x00
};
struct Captured_143E2ABD0
{
    Captured_143E2ABD0(const bool&, void*&&);   // 0x0000000143E2ABD0
    ~Captured_143E2ABD0();              // 0x0000000143E2C570
    long long a00[6];                       // 0x00
};
struct Captcha_143E22B00;
typedef void (Captcha_143E22B00::*Handler_143E22B00)(int, void*, void*, void*);
struct Bind_143E29CF0
{
    Bind_143E29CF0(const Bind_143E29CF0&);
    void* a00[11];                      // 0x00
};
struct Function_143E2CCA0
{
    Function_143E2CCA0(Bind_143E29CF0);   // 0x0000000143E26CB0
    ~Function_143E2CCA0();              // 0x0000000143E2CCA0
    long long a00[5];                       // 0x00
};
struct Captcha_143E22B00
{
    void sub_0000000143E22B00(Client_144A285C0*, bool, const Text_140339830&, void*&);   // 0x0000000143E22B00
    void sub_0000000143E247C0(int, void*, void*, void*);   // 0x0000000143E247C0
    char _unk0x000[0x70];
    char t70[0x88];                     // 0x070
    int nF8;                            // 0x0F8
    char _unk0x0FC[0x56C];
    Inputs_143E2D530 t668;              // 0x668
};

extern const Placeholder_143E29CF0 g_000000014896AF73;   // 0x000000014896AF73
// iblis: differs the classes the calls show
extern const Placeholder_143E29CF0 g_000000014896AF85;   // 0x000000014896AF85
// iblis: differs the classes the calls show
extern const Placeholder_143E29CF0 g_000000014896AFB2;   // 0x000000014896AFB2
// iblis: differs the classes the calls show
Text_140339830 sub_0000000140583090(const char*, const Text_140339830&);   // 0x0000000140583090
// iblis: differs the classes the calls show
void*&& sub_0000000143E2A6E0(void*&);   // 0x0000000143E2A6E0
Bind_143E29CF0 sub_0000000143E29CF0(Handler_143E22B00&&, Captcha_143E22B00*&&, const Placeholder_143E29CF0&, const Placeholder_143E29CF0&, const Placeholder_143E29CF0&, Captured_143E2ABD0&&);   // 0x0000000143E29CF0
int sub_0000000144A285C0(Client_144A285C0*, const Text_140339830&, const Request_144A28380&, void*, const Function_143E2CCA0&);   // 0x0000000144A285C0
// iblis: differs the classes the calls show
template <class NAME> JsonValue_1403D3440& sub_00000001404E8E30(JsonValue_1403D3440*, NAME, StringRef_140350EC0, JsonAllocator_1403DBAB0&);   // 0x00000001404E8E30
// iblis: differs the classes the calls show
JsonValue_1403D3440& sub_00000001403DE840(JsonValue_1403D3440*, JsonValue_1403D3440&, JsonAllocator_1403DBAB0&);   // 0x00000001403DE840
// iblis: differs the classes the calls show
JsonValue_1403D3440& sub_00000001403D9910(JsonDocument_140354060*, NameRef_143E25C70, JsonValue_1403D3440&, JsonAllocator_1403DBAB0&);   // 0x00000001403D9910
// iblis: differs the classes the calls show

// 0x0000000143E22B00
void Captcha_143E22B00::sub_0000000143E22B00(Client_144A285C0* pClient, bool bValue, const Text_140339830& szLanguage, void*& pCallback)
{
    Request_144A28380 tRequest;
    tRequest.bC0 = false;
    tRequest.n28 = 0;
    tRequest.tA8.push_back(sub_0000000140583090("Accept-Language: ", szLanguage));
    tRequest.tA8.push_back("Accept: application/json;charset=utf-8");
    tRequest.tA8.push_back("Content-Type: application/json;charset=utf-8");
    Text_142E7EA70 szValue(bValue ? "true" : "false");
    JsonDocument_140354060 tDocument(nullptr, 1024, nullptr);
    tDocument.Parse("{}");
    JsonAllocator_1403DBAB0& tAllocator = tDocument.GetAllocator();
    JsonValue_1403D3440 tInputs(4);
    for (unsigned long long nInput = 0; nInput < t668.size(); ++nInput)
    {
        JsonValue_1403D3440 tInput(3);
        sub_00000001404E8E30(&tInput, NameRef_1403C5C50("input_id"), t668[nInput].c_str(), tAllocator);
        sub_00000001404E8E30(&tInput, NameRef_143E25C30("value"), ((Text_140339830&)szValue).c_str(), tAllocator);
        sub_00000001403DE840(&tInputs, tInput, tAllocator);
    }
    sub_00000001403D9910(&tDocument, "inputs", tInputs, tAllocator);
    JsonBuffer_1403D3010 tBuffer(nullptr, 256);
    JsonWriter_1403D3740 tWriter(tBuffer, nullptr, 32);
    tDocument.Accept(tWriter);
    nF8 = sub_0000000144A285C0(pClient, tBuffer.GetString(), tRequest, &t70, sub_0000000143E29CF0(&Captcha_143E22B00::sub_0000000143E247C0, this, g_000000014896AF73, g_000000014896AF85, g_000000014896AFB2, Captured_143E2ABD0(bValue, sub_0000000143E2A6E0(pCallback))));
    t668.clear();
}
