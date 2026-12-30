#pragma once
// The debug macros (D2Client/Debug/DebugMacro.cpp): lists of console commands under a name, kept in a JSON file and run one after the other.
#include "blz/string.h"
#include "blz/vector.h"

// A line of a macro: a blz::string whose inline buffer holds 32 characters. A class of its own until the string is a template.
struct DebugMacroCommand
{
    DebugMacroCommand();                    // 0x00000001403D3CA0
    explicit DebugMacroCommand(const blz::string& s);       // 0x00000001403D3BC0
    // iblis: differs the template constructor from another string, by its own address
    DebugMacroCommand(const DebugMacroCommand& s);          // 0x00000001403D3B60
    DebugMacroCommand(DebugMacroCommand&& s);               // 0x00000001403D3AC0
    DebugMacroCommand& operator=(DebugMacroCommand&& s);       // 0x00000001403D5540
    ~DebugMacroCommand();                   // 0x00000001403D4E00

    char* m_elements;                       // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity;          // 0x10, the top bit: the characters are in the inline buffer
    char m_internal_buffer[32];             // 0x18
};

struct DebugMacro
{
    blz::string sName;                      // 0x00
    blz::embedded_vector<DebugMacroCommand, 16> tCommands;   // 0x28
};

// What a step runs, a blz::function<void()>.
struct DebugMacroCallback
{
    DebugMacroCallback(const DebugMacroCallback& x);   // 0x00000001403D4050
    DebugMacroCallback(DebugMacroCallback&& x);        // 0x00000001403850A0
    ~DebugMacroCallback();                  // 0x0000000140356920

    alignas(8) char _unk0x00[0x28];
};

// One command on its way: it runs nDelay milliseconds after the one before it.
struct DebugMacroStep
{
    DebugMacroStep(DebugMacroCallback fnRun, long long nDelay) : fnRun(fnRun), nDelay(nDelay) {}

    DebugMacroCallback fnRun;               // 0x00
    long long nDelay;                       // 0x28
};

struct DebugMacroTime
{
    DebugMacroTime();                       // 0x00000001403D4130

    long long n00;                          // 0x00
};

// The macro that is running.
struct DebugMacroRun
{
    blz::vector<DebugMacroStep> tSteps;     // 0x00
    int nStep = 0;                          // 0x18
    DebugMacroTime tLastStep;               // 0x20
};
