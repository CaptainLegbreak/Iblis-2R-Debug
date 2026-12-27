// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct bcErrorRecord;
struct Object_143780CD0_1;
struct bcErrorRecord
{
    void* file;                             // 0x00
    int line;                               // 0x08
    unsigned char ignored;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* extra;                            // 0x10
    void* title;                            // 0x18
    void* message;                          // 0x20
    int kind;                               // 0x28
    int _unk0x2C;
};
struct Object_143780CD0_1
{
    unsigned char n00;                      // 0x00
};

bool _bcCallHandleError(void*, void*);   // 0x0000000143780BC0

// 0x0000000143780CD0
unsigned char sub_0000000143780CD0(void* title, void* message, void* details, void* file, int line, Object_143780CD0_1* ignoreAlways)
{
    bcErrorRecord record;
    record.file = file;
    record.line = line;
    record.ignored = !ignoreAlways ? (unsigned char)0 : (unsigned char)ignoreAlways->n00;
    record.extra = (void*)"";
    record.title = title;
    record.message = message;
    record.kind = 0;
    void* pLocal2 = details;
    unsigned char result = (unsigned char)_bcCallHandleError(&record, &pLocal2);
    if (ignoreAlways)
    {
        ignoreAlways->n00 = record.ignored;
    }
    return (unsigned char)result;
}
