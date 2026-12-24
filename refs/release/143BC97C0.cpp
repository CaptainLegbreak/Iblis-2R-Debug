// Starting point from Iblis-2R, Release 0x1406A57F0 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef unsigned char uint8;
typedef signed char int8;
typedef unsigned int uint32;

struct CodedInput_1411A7D50
{
    void* pUnk00;                           // 0x00
    const uint8* pCur;                   // 0x08
    const uint8* pEnd;               // 0x10
    int nTotalBytesRead;                  // 0x18
    int overflow_bytes_;                    // 0x1C
    uint32 nLastTag;                       // 0x20
    bool bLegitimateEnd;           // 0x24
    bool aliasing_enabled_;                 // 0x25
    int nCurrentLimit;                     // 0x28
    int nBufferSizeAfterLimit;           // 0x2C
    int total_bytes_limit_;                 // 0x30
    int total_bytes_warning_threshold_;     // 0x34
    int recursion_depth_;                   // 0x38
    int recursion_limit_;                   // 0x3C
};

typedef CodedInput_1411A7D50 CodedInputStream;

const uint8* ReadVarint32FromArray(const uint8* buffer, unsigned long long* value);
bool sub_00000001409F1520(void* input, unsigned long long* value);
int sub_00000001456DD570(CodedInputStream* input, int byte_limit);                        // 0x00000001456DD570

// std::pair, std::make_pair and std::min as the STL has them (units here take no STL headers)
template <class T1, class T2>
struct Pair_1406ACD30
{
    T1 first;
    T2 second;
    Pair_1406ACD30(const T1& a, const T2& b) : first(a), second(b) {}
};

template <class T1, class T2>
inline Pair_1406ACD30<T1, T2> MakePair_1406ACD30(T1 a, T2 b)
{
    return Pair_1406ACD30<T1, T2>(a, b);
}

template <class T>
inline const T& Min_1406ACD30(const T& a, const T& b)
{
    return (b < a) ? b : a;
}

static inline int BufferSize(CodedInputStream* input)
{
    return (int)(input->pEnd - input->pCur);
}

static inline void Advance(CodedInputStream* input, int amount)
{
    input->pCur += amount;
}

static inline bool ReadVarint64(CodedInputStream* input, unsigned long long* value)
{
    if (input->pCur < input->pEnd && *input->pCur < 0x80)
    {
        *value = *input->pCur;
        Advance(input, 1);
        return true;
    }
    else
    {
        return sub_00000001409F1520(input, value);
    }
}

static inline bool ReadVarint32Slow(CodedInputStream* input, uint32* value)
{
    unsigned long long result;
    if (!sub_00000001409F1520(input, &result))
        return false;
    *value = (uint32)result;
    return true;
}

static inline bool ReadVarint32SlowInto(CodedInputStream* input, uint32* value, unsigned long long* result)
{
    if (!sub_00000001409F1520(input, result))
        return false;
    *value = (uint32)*result;
    return true;
}

static inline bool ReadVarint32Fallback(CodedInputStream* input, uint32* value)
{
    // LTCG inlined this after the caller was optimised: the result comes back through a
    // temporary, so the caller keeps its own copy in a register (not original form)
    unsigned long long temp;
    if (BufferSize(input) >= 10 ||
        (input->pEnd > input->pCur && !(input->pEnd[-1] & 0x80)))
    {
        const uint8* end = ReadVarint32FromArray(input->pCur, &temp);
        if (end == nullptr)
            return false;
        *value = (uint32)temp;
        input->pCur = end;
        return true;
    }
    else
    {
        uint32 temp32;
        bool result = ReadVarint32SlowInto(input, &temp32, &temp);
        *value = temp32;
        return result;
    }
}

static inline bool ReadVarint32(CodedInputStream* input, uint32* value)
{
    if (input->pCur < input->pEnd && *input->pCur < 0x80)
    {
        *value = *input->pCur;
        Advance(input, 1);
        return true;
    }
    else
    {
        return ReadVarint32Fallback(input, value);
    }
}

static inline bool IncrementRecursionDepth(CodedInputStream* input)
{
    ++input->recursion_depth_;
    return input->recursion_depth_ <= input->recursion_limit_;
}

static inline void DecrementRecursionDepth(CodedInputStream* input)
{
    if (input->recursion_depth_ > 0)
        --input->recursion_depth_;
}

static inline bool ConsumedEntireMessage(CodedInputStream* input)
{
    return input->bLegitimateEnd;
}

static inline void RecomputeBufferLimits(CodedInputStream* input)
{
    input->pEnd += input->nBufferSizeAfterLimit;
    int closest_limit = Min_1406ACD30(input->nCurrentLimit, input->total_bytes_limit_);
    if (closest_limit < input->nTotalBytesRead)
    {
        input->nBufferSizeAfterLimit = input->nTotalBytesRead - closest_limit;
        input->pEnd -= input->nBufferSizeAfterLimit;
    }
    else
    {
        input->nBufferSizeAfterLimit = 0;
    }
}

static inline void PopLimit(CodedInputStream* input, int limit)
{
    input->nCurrentLimit = limit;
    RecomputeBufferLimits(input);
    input->bLegitimateEnd = false;
}

unsigned int sub_00000001409F1370(CodedInput_1411A7D50* pInput);
bool sub_00000001456F9430(void* p1, unsigned int n2, void* p3);   // 0x00000001456F9430

static inline Pair_1406ACD30<uint32, bool> ReadTagWithCutoff(CodedInputStream* input, uint32 cutoff)
{
    if (input->pCur < input->pEnd)
    {
        if (static_cast<int8>(input->pCur[0]) > 0)
        {
            const uint32 kMax1ByteVarint = 0x7f;
            uint32 tag = input->nLastTag = input->pCur[0];
            Advance(input, 1);
            return MakePair_1406ACD30(tag, cutoff >= kMax1ByteVarint || tag <= cutoff);
        }
    }
    input->nLastTag = sub_00000001409F1370(input);
    return MakePair_1406ACD30(input->nLastTag, static_cast<uint32>(input->nLastTag - 1) < cutoff);
}

static inline bool ExpectAtEnd(CodedInputStream* input)
{
    if (input->pCur == input->pEnd &&
        ((input->nBufferSizeAfterLimit != 0) ||
         (input->nTotalBytesRead == input->nCurrentLimit)))
    {
        input->nLastTag = 0;
        input->bLegitimateEnd = true;
        return true;
    }
    return false;
}

static inline int GetTagFieldNumber(uint32 tag)
{
    return static_cast<int>(tag >> 3);
}

static inline int GetTagWireType(uint32 tag)
{
    return static_cast<int>(tag & 7);
}

static inline bool ExpectTag(CodedInputStream* input, uint32 expected)
{
    if (input->pCur < input->pEnd && input->pCur[0] == expected)
    {
        Advance(input, 1);
        return true;
    }
    return false;
}

struct Message_1406A3D20;
struct Message_1406A36C0;
struct Owner_1406A36C0;
Message_1406A36C0* sub_00000001406A36C0(Owner_1406A36C0* pThis);
bool MergePartialFromCodedStream(Message_1406A36C0* pThis, CodedInput_1411A7D50* pInput);
const uint8* ReadVarint32FromArray(const uint8* buffer, uint32* value);
static inline bool ReadVarint32SlowClean(CodedInputStream* input, uint32* value)
{
    unsigned long long result;
    if (!sub_00000001409F1520(input, &result))
        return false;
    *value = (uint32)result;
    return true;
}
static inline bool ReadVarint32FallbackClean(CodedInputStream* input, uint32* value)
{
    if (BufferSize(input) >= 10 || (input->pEnd > input->pCur && !(input->pEnd[-1] & 0x80)))
    {
        const uint8* end = ReadVarint32FromArray(input->pCur, value);
        if (end == nullptr)
            return false;
        input->pCur = end;
        return true;
    }
    else
    {
        return ReadVarint32SlowClean(input, value);
    }
}
static inline bool ReadVarint32Clean(CodedInputStream* input, uint32* value)
{
    if (input->pCur < input->pEnd && *input->pCur < 0x80)
    {
        *value = *input->pCur;
        Advance(input, 1);
        return true;
    }
    else
    {
        return ReadVarint32FallbackClean(input, value);
    }
}
static inline bool ReadMessage_1406A4BD0(CodedInputStream* input, Message_1406A36C0* value)
{
    uint32 length;
    if (!ReadVarint32Clean(input, &length))
        return false;
    if (!IncrementRecursionDepth(input))
        return false;
    int limit = sub_00000001456DD570(input, length);
    if (!MergePartialFromCodedStream(value, input))
        return false;
    if (!ConsumedEntireMessage(input))
        return false;
    PopLimit(input, limit);
    DecrementRecursionDepth(input);
    return true;
}
struct Message_1406A3780;
struct Owner_1406A3780;
struct Message_1406D9250;
Message_1406A3780* sub_0000000143BD50B0(Owner_1406A3780* pThis);   // 0x0000000143BD50B0
bool sub_0000000143BCC450(CodedInput_1411A7D50* input, Message_1406D9250* value);   // 0x0000000143BCC450
struct Message_1406A3840;
struct Owner_1406A3840;
struct Message_1406E0300;
Message_1406A3840* sub_0000000143BD4B60(Owner_1406A3840* pThis);   // 0x0000000143BD4B60
bool sub_0000000143BCBD00(CodedInput_1411A7D50* input, Message_1406E0300* value);   // 0x0000000143BCBD00
struct Message_1406A38F0;
struct Owner_1406A38F0;
struct Message_1406E6870;
Message_1406A38F0* sub_0000000143BD4D10(Owner_1406A38F0* pThis);   // 0x0000000143BD4D10
bool sub_0000000143BCC040(CodedInput_1411A7D50* input, Message_1406E6870* value);   // 0x0000000143BCC040
struct Sub_1406A39B0;
struct Message_1406A39B0;
struct Message_1406A7340;
Sub_1406A39B0* sub_0000000143BD4E30(Message_1406A39B0* pThis);   // 0x0000000143BD4E30
bool sub_0000000143BCC1E0(CodedInput_1411A7D50* input, Message_1406A7340* value);   // 0x0000000143BCC1E0
struct Object_1406A3A40;
struct Owner_1406A3A40;
struct Message_1406E5740;
Object_1406A3A40* sub_0000000143BD49B0(Owner_1406A3A40* pThis);   // 0x0000000143BD49B0
bool sub_0000000143BCBA90(CodedInput_1411A7D50* input, Message_1406E5740* value);   // 0x0000000143BCBA90
struct sub_0000000143C2A000_Msg;
struct Owner_1406A3AD0;
struct Message_1406DA740;
sub_0000000143C2A000_Msg* sub_0000000143BCEC90(Owner_1406A3AD0* pThis);   // 0x0000000143BCEC90
bool sub_0000000143BCBB60(CodedInput_1411A7D50* input, Message_1406DA740* value);   // 0x0000000143BCBB60
struct Data_1406A3B40;
struct Owner_1406A3B40;
struct Message_1406E1540;
Data_1406A3B40* sub_0000000143BCED20(Owner_1406A3B40* pThis);   // 0x0000000143BCED20
bool sub_0000000143BCBC30(CodedInput_1411A7D50* input, Message_1406E1540* value);   // 0x0000000143BCBC30
struct Child_1406A3BE0;
struct Message_1406A3BE0;
struct Message_1406E7910;
Child_1406A3BE0* sub_0000000143BCEED0(Message_1406A3BE0* pThis);   // 0x0000000143BCEED0
bool sub_0000000143BCBEA0(CodedInput_1411A7D50* input, Message_1406E7910* value);   // 0x0000000143BCBEA0
struct Message_1406A3C70;
struct Owner_1406A3C70;
struct Message_1406A79B0;
Message_1406A3C70* sub_0000000143BD4C80(Owner_1406A3C70* pThis);   // 0x0000000143BD4C80
bool sub_00000001406A79B0(CodedInput_1411A7D50* input, Message_1406A79B0* value);
struct Child_1406A3D20;
struct Message_1406DDA00;
bool sub_0000000143BCC110(CodedInput_1411A7D50* input, Message_1406DDA00* value);   // 0x0000000143BCC110
struct Sub_1406A57F0_12;
struct Message_1406E37C0;
void* sub_0000000143BD4EC0(void* pOwner);   // 0x0000000143BD4EC0
bool sub_0000000143BCC2B0(CodedInput_1411A7D50* input, Message_1406E37C0* value);   // 0x0000000143BCC2B0
struct Object_1406A3EB0;
struct Owner_1406A3EB0;
struct Message_1406E2780;
Object_1406A3EB0* sub_0000000143BCF2C0(Owner_1406A3EB0* pThis);   // 0x0000000143BCF2C0
bool sub_0000000143BCC380(CodedInput_1411A7D50* input, Message_1406E2780* value);   // 0x0000000143BCC380

// A generated protobuf message (2.x).
struct Message_1406A3D20
{
    Child_1406A3D20* MutableChild();   // 0x0000000143BD4DA0
    const void* pVtbl;                      // 0x00
    void* pUnknownFields;                   // 0x08
    uint32 aHasBits[1];                     // 0x10
    int nCachedSize;                        // 0x14
    Message_1406A36C0* pField1;
    Message_1406A3780* pField2;
    Message_1406A3840* pField3;
    Message_1406A38F0* pField4;
    Sub_1406A39B0* pField5;
    Object_1406A3A40* pField6;
    sub_0000000143C2A000_Msg* pField7;
    Data_1406A3B40* pField8;
    Child_1406A3BE0* pField9;
    Message_1406A3C70* pField10;
    Child_1406A3D20* pField11;
    Sub_1406A57F0_12* pField12;
    Object_1406A3EB0* pField13;

    bool MergePartialFromCodedStream(CodedInputStream* input);
};

#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
// 0x0000000143BC97C0
bool Message_1406A3D20::MergePartialFromCodedStream(CodedInputStream* input)
{
    uint32 tag;
    for (;;)
    {
        Pair_1406ACD30<uint32, bool> p = ReadTagWithCutoff(input, 127);
        tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (GetTagFieldNumber(tag))
        {
        case 1:
        {
            if (tag == 10)
            {
                DO_(ReadMessage_1406A4BD0(input, sub_00000001406A36C0(reinterpret_cast<Owner_1406A36C0*>(this))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 18)) goto parse_f2;
            break;
        }
        case 2:
        {
            if (tag == 18)
            {
            parse_f2:
                DO_(sub_0000000143BCC450(input, reinterpret_cast<Message_1406D9250*>(sub_0000000143BD50B0(reinterpret_cast<Owner_1406A3780*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 26)) goto parse_f3;
            break;
        }
        case 3:
        {
            if (tag == 26)
            {
            parse_f3:
                DO_(sub_0000000143BCBD00(input, reinterpret_cast<Message_1406E0300*>(sub_0000000143BD4B60(reinterpret_cast<Owner_1406A3840*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 34)) goto parse_f4;
            break;
        }
        case 4:
        {
            if (tag == 34)
            {
            parse_f4:
                DO_(sub_0000000143BCC040(input, reinterpret_cast<Message_1406E6870*>(sub_0000000143BD4D10(reinterpret_cast<Owner_1406A38F0*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 42)) goto parse_f5;
            break;
        }
        case 5:
        {
            if (tag == 42)
            {
            parse_f5:
                DO_(sub_0000000143BCC1E0(input, reinterpret_cast<Message_1406A7340*>(sub_0000000143BD4E30(reinterpret_cast<Message_1406A39B0*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 50)) goto parse_f6;
            break;
        }
        case 6:
        {
            if (tag == 50)
            {
            parse_f6:
                DO_(sub_0000000143BCBA90(input, reinterpret_cast<Message_1406E5740*>(sub_0000000143BD49B0(reinterpret_cast<Owner_1406A3A40*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 58)) goto parse_f7;
            break;
        }
        case 7:
        {
            if (tag == 58)
            {
            parse_f7:
                DO_(sub_0000000143BCBB60(input, reinterpret_cast<Message_1406DA740*>(sub_0000000143BCEC90(reinterpret_cast<Owner_1406A3AD0*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 66)) goto parse_f8;
            break;
        }
        case 8:
        {
            if (tag == 66)
            {
            parse_f8:
                DO_(sub_0000000143BCBC30(input, reinterpret_cast<Message_1406E1540*>(sub_0000000143BCED20(reinterpret_cast<Owner_1406A3B40*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 74)) goto parse_f9;
            break;
        }
        case 9:
        {
            if (tag == 74)
            {
            parse_f9:
                DO_(sub_0000000143BCBEA0(input, reinterpret_cast<Message_1406E7910*>(sub_0000000143BCEED0(reinterpret_cast<Message_1406A3BE0*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 82)) goto parse_f10;
            break;
        }
        case 10:
        {
            if (tag == 82)
            {
            parse_f10:
                DO_(sub_00000001406A79B0(input, reinterpret_cast<Message_1406A79B0*>(sub_0000000143BD4C80(reinterpret_cast<Owner_1406A3C70*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 90)) goto parse_f11;
            break;
        }
        case 11:
        {
            if (tag == 90)
            {
            parse_f11:
                DO_(sub_0000000143BCC110(input, reinterpret_cast<Message_1406DDA00*>(this->MutableChild())));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 98)) goto parse_f12;
            break;
        }
        case 12:
        {
            if (tag == 98)
            {
            parse_f12:
                DO_(sub_0000000143BCC2B0(input, reinterpret_cast<Message_1406E37C0*>(((Sub_1406A57F0_12*)sub_0000000143BD4EC0((void*)this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectTag(input, 106)) goto parse_f13;
            break;
        }
        case 13:
        {
            if (tag == 106)
            {
            parse_f13:
                DO_(sub_0000000143BCC380(input, reinterpret_cast<Message_1406E2780*>(sub_0000000143BCF2C0(reinterpret_cast<Owner_1406A3EB0*>(this)))));
            }
            else
            {
                goto handle_unusual;
            }
            if (ExpectAtEnd(input)) goto success;
            break;
        }
        default:
        {
        handle_unusual:
            if (tag == 0 || GetTagWireType(tag) == 4)
                goto success;
            DO_(sub_00000001456F9430(input, tag, &pUnknownFields));
            break;
        }
        }
    }
success:
    return true;
failure:
    return false;
}
#undef DO_

