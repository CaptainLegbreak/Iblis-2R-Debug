// Blizzard's string class (named by its type cluster, build/type_unify.json): its text, its length, its capacity
// with the top bit set while the text is in the string's own 16-byte buffer, then that buffer. Blizzard built
// protobuf with it in place of std::string (Source/Include/google/protobuf/stubs/common.h).
#pragma once
#include <string.h>
#include "D2R/Allocator.h"

struct IAllocator_415AEB00 : IAllocator {};                 // the name the verified units give the interface here
IAllocator_415AEB00* sub_0000000140B3AC60();   // 0x00000001436E8960


// The allocator a string is given: it has no members.
struct StringAllocator
{
    StringAllocator();   // 0x0000000140335370
};

struct String_1400357E0
{
    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10  top bit: pData is the local buffer
    char aBuffer[16];               // 0x18

    // an empty string keeps its text in its own buffer (protobuf's mutable_x() makes one: 0x1406ADB30)
    String_1400357E0();   // 0x0000000140339830
    String_1400357E0(const String_1400357E0& tOther);   // 0x0000000140339790

    const char* data() const { return pData; }
    const char* c_str() const { return pData; }
    unsigned long long size() const { return nSize; }
    unsigned long long length() const { return nSize; }
    bool empty() const { return nSize == 0; }

    // used by protobuf's inline code; their bodies are Blizzard's string library, not reproduced yet
    void clear();   // 0x00000001403965F0
    void reserve(unsigned long long nLength);
    void resize(unsigned long long nSize);
    String_1400357E0& assign(const char* pText, unsigned long long nLength);   // 0x00000001403620E0
    String_1400357E0& assign(const char* pText);   // 0x00000001403620A0
    String_1400357E0& assign(const String_1400357E0& tOther);   // 0x0000000140362050
    String_1400357E0& append(const char* pText, unsigned long long nLength);   // 0x000000014033D920
    String_1400357E0& append(const String_1400357E0& tOther);   // 0x00000001403C2910
    String_1400357E0(const char* pText, unsigned long long nLength, const StringAllocator& tAllocator = StringAllocator());   // 0x00000001403840C0
    String_1400357E0(const char* pText, const StringAllocator& tAllocator = StringAllocator());   // 0x00000001403353E0
    ~String_1400357E0();   // 0x0000000140335510
    String_1400357E0& operator=(const String_1400357E0& tOther);   // 0x00000001403BFE60
    String_1400357E0& operator=(const char* pText);   // 0x0000000140387B90
    void swap(String_1400357E0& tOther);
};
