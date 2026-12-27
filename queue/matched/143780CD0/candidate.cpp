// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143780CD0;
struct Object_143780CD0_1;
struct Object_143780CD0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int _unk0x2C;
};
struct Object_143780CD0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000143780BC0(void*, void*);   // 0x0000000143780BC0

// 0x0000000143780CD0
unsigned char sub_0000000143780CD0(void* title, void* message, void* details, void* file, int line, Object_143780CD0_1* ignoreAlways)
{
    Object_143780CD0 record;
    record.p00 = file;
    record.n08 = line;
    record.n0C = !ignoreAlways ? (unsigned char)0 : (unsigned char)ignoreAlways->n00;
    record.p10 = (void*)"";
    record.p18 = title;
    record.p20 = message;
    record.n28 = 0;
    void* pLocal2 = details;
    unsigned char result = (unsigned char)sub_0000000143780BC0(&record, &pLocal2);
    if (ignoreAlways)
    {
        ignoreAlways->n00 = record.n0C;
    }
    return (unsigned char)result;
}
