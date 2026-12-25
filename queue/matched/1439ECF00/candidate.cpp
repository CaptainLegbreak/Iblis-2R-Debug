// iblis: std:c++17
// TracyClient.cpp of the Tracy profiler, commit 787cf66 (BSD 3-clause, Copyright Bartosz Taudul), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX
#define _WIN32_WINNT 0x0A00
#define WIN32_LEAN_AND_MEAN 

#include <windows.h>
#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <atomic>
#include <intrin.h>
#include <winsock2.h>
#include <tlhelp32.h>
#include <algorithm>
#include <assert.h>
#include <chrono>
#include <thread>
#include <functional>
#include <cassert>
#include <array>
#include <shared_mutex>
#include <lmcons.h>
#include <dbghelp.h>
#include <evntrace.h>
#include <evntcons.h>
#include <psapi.h>
#include <winternl.h>
#include <ws2tcpip.h>



namespace tracy
{
typedef struct LZ4_stream_t_internal LZ4_stream_t_internal;

struct LZ4_stream_t_internal {
    uint32_t hashTable[(1 << (14 -2))];
    uint32_t currentOffset;
    uint16_t dirty;
    uint16_t tableType;
    const uint8_t* dictionary;
    const LZ4_stream_t_internal* dictCtx;
    uint32_t dictSize;
};

}

typedef uint8_t BYTE;

typedef uint16_t U16;

typedef uint32_t U32;

namespace tracy
{
typedef enum {
    notLimited = 0,
    limitedOutput = 1,
    fillOutput = 2
} limitedOutput_directive;

__forceinline U32 LZ4_read32(const void* memPtr);   // 0x00000001439EBE20
// iblis: differs the types are the library's own

__forceinline void LZ4_write32(void* memPtr, U32 value);   // 0x00000001439EBEB0

__forceinline void LZ4_writeLE16(void* memPtr, U16 value);   // 0x00000001439EBF40

void LZ4_wildCopy8(void* dstPtr, const void* srcPtr, void* dstEnd);   // 0x00000001439EBFB0
// iblis: differs the types are the library's own

static const int LZ4_minLength = (12 +1);

__forceinline
unsigned LZ4_count(const BYTE* pIn, const BYTE* pMatch, const BYTE* pInLimit);   // 0x00000001439EC560
// iblis: differs the types are the library's own

static const int LZ4_64Klimit = ((64 *(1 <<10)) + (12 -1));

static const U32 LZ4_skipTrigger = 6;

typedef enum { clearedTable = 0, byPtr, byU32, byU16 } tableType_t;

typedef enum { noDict = 0, withPrefix64k, usingExtDict, usingDictCtx } dict_directive;

typedef enum { noDictIssue = 0, dictSmall } dictIssue_directive;

__forceinline U32 LZ4_hashPosition(const void* const p, tableType_t const tableType);   // 0x00000001439ECA80
// iblis: differs the types are the library's own

__forceinline void LZ4_putIndexOnHash(U32 idx, U32 h, void* tableBase, tableType_t const tableType);   // 0x00000001439ECAE0
// iblis: differs the types are the library's own

__forceinline void LZ4_putPositionOnHash(const BYTE* p, U32 h,
                                  void* tableBase, tableType_t const tableType,
                            const BYTE* srcBase);   // 0x00000001439ECB50

__forceinline void LZ4_putPosition(const BYTE* p, void* tableBase, tableType_t tableType, const BYTE* srcBase);   // 0x00000001439ECC10
// iblis: differs the types are the library's own

__forceinline U32 LZ4_getIndexOnHash(U32 h, const void* tableBase, tableType_t tableType);   // 0x00000001439ECC70
// iblis: differs the types are the library's own

__forceinline const BYTE* LZ4_getPositionOnHash(U32 h, const void* tableBase, tableType_t tableType, const BYTE* srcBase);   // 0x00000001439ECCD0
// iblis: differs the types are the library's own

__forceinline const BYTE* LZ4_getPosition(const BYTE* p,
                                             const void* tableBase, tableType_t tableType,
                                             const BYTE* srcBase);   // 0x00000001439ECD60

// 0x00000001439ECF00
int LZ4_compress_generic(
                 LZ4_stream_t_internal* const cctx,
                 const char* const source,
                 char* const dest,
                 const int inputSize,
                 int *inputConsumed,
                 const int maxOutputSize,
                 const limitedOutput_directive outputDirective,
                 const tableType_t tableType,
                 const dict_directive dictDirective,
                 const dictIssue_directive dictIssue,
                 const int acceleration)
{
    int result;
    const BYTE* ip = (const BYTE*) source;
    U32 const startIndex = cctx->currentOffset;
    const BYTE* base = (const BYTE*) source - startIndex;
    const BYTE* lowLimit;
    const LZ4_stream_t_internal* dictCtx = (const LZ4_stream_t_internal*) cctx->dictCtx;
    const BYTE* const dictionary =
        dictDirective == usingDictCtx ? dictCtx->dictionary : cctx->dictionary;
    const U32 dictSize =
        dictDirective == usingDictCtx ? dictCtx->dictSize : cctx->dictSize;
    const U32 dictDelta = (dictDirective == usingDictCtx) ? startIndex - dictCtx->currentOffset : 0;
    int const maybe_extMem = (dictDirective == usingExtDict) || (dictDirective == usingDictCtx);
    U32 const prefixIdxLimit = startIndex - dictSize;
    const BYTE* const dictEnd = dictionary + dictSize;
    const BYTE* anchor = (const BYTE*) source;
    const BYTE* const iend = ip + inputSize;
    const BYTE* const mflimitPlusOne = iend - 12 + 1;
    const BYTE* const matchlimit = iend - 5;
    const BYTE* dictBase = (dictDirective == usingDictCtx) ?
                            dictionary + dictSize - dictCtx->currentOffset :
                            dictionary + dictSize - startIndex;
    BYTE* op = (BYTE*) dest;
    BYTE* const olimit = op + maxOutputSize;
    U32 offset = 0;
    U32 forwardH;
    {};
    if (outputDirective == fillOutput && maxOutputSize < 1) return 0;
    if ((U32)inputSize > (U32)0x7E000000) return 0;
    if ((tableType == byU16) && (inputSize>=LZ4_64Klimit)) return 0;
    if (tableType==byPtr) ((void)0);
    ((void)0);
    lowLimit = (const BYTE*)source - (dictDirective == withPrefix64k ? dictSize : 0);
    if (dictDirective == usingDictCtx) {
        cctx->dictCtx = 0;
        cctx->dictSize = (U32)inputSize;
    } else {
        cctx->dictSize += (U32)inputSize;
    }
    cctx->currentOffset += (U32)inputSize;
    cctx->tableType = (U16)tableType;
    if (inputSize<LZ4_minLength) goto _last_literals;
    LZ4_putPosition(ip, cctx->hashTable, tableType, base);
    ip++; forwardH = LZ4_hashPosition(ip, tableType);
    for ( ; ; ) {
        const BYTE* match;
        BYTE* token;
        if (tableType == byPtr) {
            const BYTE* forwardIp = ip;
            int step = 1;
            int searchMatchNb = acceleration << LZ4_skipTrigger;
            do {
                U32 const h = forwardH;
                ip = forwardIp;
                forwardIp += step;
                step = (searchMatchNb++ >> LZ4_skipTrigger);
                if (((forwardIp > mflimitPlusOne) != 0)) goto _last_literals;
                ((void)0);
                match = LZ4_getPositionOnHash(h, cctx->hashTable, tableType, base);
                forwardH = LZ4_hashPosition(forwardIp, tableType);
                LZ4_putPositionOnHash(ip, h, cctx->hashTable, tableType, base);
            } while ( (match+65535 < ip)
                   || (LZ4_read32(match) != LZ4_read32(ip)) );
        } else {
            const BYTE* forwardIp = ip;
            int step = 1;
            int searchMatchNb = acceleration << LZ4_skipTrigger;
            do {
                U32 const h = forwardH;
                U32 const current = (U32)(forwardIp - base);
                U32 matchIndex = LZ4_getIndexOnHash(h, cctx->hashTable, tableType);
                ((void)0);
                ((void)0);
                ip = forwardIp;
                forwardIp += step;
                step = (searchMatchNb++ >> LZ4_skipTrigger);
                if (((forwardIp > mflimitPlusOne) != 0)) goto _last_literals;
                ((void)0);
                if (dictDirective == usingDictCtx) {
                    if (matchIndex < startIndex) {
                        ((void)0);
                        matchIndex = LZ4_getIndexOnHash(h, dictCtx->hashTable, byU32);
                        match = dictBase + matchIndex;
                        matchIndex += dictDelta;
                        lowLimit = dictionary;
                    } else {
                        match = base + matchIndex;
                        lowLimit = (const BYTE*)source;
                    }
                } else if (dictDirective==usingExtDict) {
                    if (matchIndex < startIndex) {
                        {};
                        ((void)0);
                        match = dictBase + matchIndex;
                        lowLimit = dictionary;
                    } else {
                        match = base + matchIndex;
                        lowLimit = (const BYTE*)source;
                    }
                } else {
                    match = base + matchIndex;
                }
                forwardH = LZ4_hashPosition(forwardIp, tableType);
                LZ4_putIndexOnHash(current, h, cctx->hashTable, tableType);
                if ((dictIssue == dictSmall) && (matchIndex < prefixIdxLimit)) continue;
                ((void)0);
                if ((tableType != byU16) && (matchIndex+65535 < current)) continue;
                if (tableType == byU16) ((void)0);
                if (LZ4_read32(match) == LZ4_read32(ip)) {
                    if (maybe_extMem) offset = current - matchIndex;
                    break;
                }
            } while(1);
        }
        while (((ip>anchor) & (match > lowLimit)) && (((ip[-1]==match[-1]) != 0))) { ip--; match--; }
        { unsigned const litLength = (unsigned)(ip - anchor);
            token = op++;
            if ((outputDirective == limitedOutput) &&
                (((op + litLength + (2 + 1 + 5) + (litLength/255) > olimit) != 0)) )
                return 0;
            if ((outputDirective == fillOutput) &&
                (((op + (litLength+240)/255 + litLength + 2 + 1 + 12 - 4 > olimit) != 0))) {
                op--;
                goto _last_literals;
            }
            if (litLength >= ((1U<<(8-4))-1)) {
                int len = (int)(litLength - ((1U<<(8-4))-1));
                *token = (((1U<<(8-4))-1)<<4);
                for(; len >= 255 ; len-=255) *op++ = 255;
                *op++ = (BYTE)len;
            }
            else *token = (BYTE)(litLength<<4);
            LZ4_wildCopy8(op, anchor, op+litLength);
            op+=litLength;
            {};
        }
_next_match:
        if ((outputDirective == fillOutput) &&
            (op + 2 + 1 + 12 - 4 > olimit)) {
            op = token;
            goto _last_literals;
        }
        if (maybe_extMem) {
            {};
            ((void)0);
            LZ4_writeLE16(op, (U16)offset); op+=2;
        } else {
            {};
            ((void)0);
            LZ4_writeLE16(op, (U16)(ip - match)); op+=2;
        }
        { unsigned matchCode;
            if ( (dictDirective==usingExtDict || dictDirective==usingDictCtx)
              && (lowLimit==dictionary) ) {
                const BYTE* limit = ip + (dictEnd-match);
                ((void)0);
                if (limit > matchlimit) limit = matchlimit;
                matchCode = LZ4_count(ip+4, match+4, limit);
                ip += (size_t)matchCode + 4;
                if (ip==limit) {
                    unsigned const more = LZ4_count(limit, (const BYTE*)source, matchlimit);
                    matchCode += more;
                    ip += more;
                }
                {};
            } else {
                matchCode = LZ4_count(ip+4, match+4, matchlimit);
                ip += (size_t)matchCode + 4;
                {};
            }
            if ((outputDirective) &&
                (((op + (1 + 5) + (matchCode>>8) > olimit) != 0)) ) {
                if (outputDirective == fillOutput) {
                    U32 newMatchCode = 15 - 1 + ((U32)(olimit - op) - 2 - 1 - 5) * 255;
                    ip -= matchCode - newMatchCode;
                    matchCode = newMatchCode;
                } else {
                    ((void)0);
                    return 0;
                }
            }
            if (matchCode >= ((1U<<4)-1)) {
                *token += ((1U<<4)-1);
                matchCode -= ((1U<<4)-1);
                LZ4_write32(op, 0xFFFFFFFF);
                while (matchCode >= 4*255) {
                    op+=4;
                    LZ4_write32(op, 0xFFFFFFFF);
                    matchCode -= 4*255;
                }
                op += matchCode / 255;
                *op++ = (BYTE)(matchCode % 255);
            } else
                *token += (BYTE)(matchCode);
        }
        anchor = ip;
        if (ip >= mflimitPlusOne) break;
        LZ4_putPosition(ip-2, cctx->hashTable, tableType, base);
        if (tableType == byPtr) {
            match = LZ4_getPosition(ip, cctx->hashTable, tableType, base);
            LZ4_putPosition(ip, cctx->hashTable, tableType, base);
            if ( (match+65535 >= ip)
              && (LZ4_read32(match) == LZ4_read32(ip)) )
            { token=op++; *token=0; goto _next_match; }
        } else {
            U32 const h = LZ4_hashPosition(ip, tableType);
            U32 const current = (U32)(ip-base);
            U32 matchIndex = LZ4_getIndexOnHash(h, cctx->hashTable, tableType);
            ((void)0);
            if (dictDirective == usingDictCtx) {
                if (matchIndex < startIndex) {
                    matchIndex = LZ4_getIndexOnHash(h, dictCtx->hashTable, byU32);
                    match = dictBase + matchIndex;
                    lowLimit = dictionary;
                    matchIndex += dictDelta;
                } else {
                    match = base + matchIndex;
                    lowLimit = (const BYTE*)source;
                }
            } else if (dictDirective==usingExtDict) {
                if (matchIndex < startIndex) {
                    match = dictBase + matchIndex;
                    lowLimit = dictionary;
                } else {
                    match = base + matchIndex;
                    lowLimit = (const BYTE*)source;
                }
            } else {
                match = base + matchIndex;
            }
            LZ4_putIndexOnHash(current, h, cctx->hashTable, tableType);
            ((void)0);
            if ( ((dictIssue==dictSmall) ? (matchIndex >= prefixIdxLimit) : 1)
              && ((tableType==byU16) ? 1 : (matchIndex+65535 >= current))
              && (LZ4_read32(match) == LZ4_read32(ip)) ) {
                token=op++;
                *token=0;
                if (maybe_extMem) offset = current - matchIndex;
                {};
                goto _next_match;
            }
        }
        forwardH = LZ4_hashPosition(++ip, tableType);
    }
_last_literals:
    { size_t lastRun = (size_t)(iend - anchor);
        if ( (outputDirective) &&
            (op + lastRun + 1 + ((lastRun+255-((1U<<(8-4))-1))/255) > olimit)) {
            if (outputDirective == fillOutput) {
                ((void)0);
                lastRun = (size_t)(olimit-op) - 1;
                lastRun -= (lastRun+240)/255;
            } else {
                ((void)0);
                return 0;
            }
        }
        if (lastRun >= ((1U<<(8-4))-1)) {
            size_t accumulator = lastRun - ((1U<<(8-4))-1);
            *op++ = ((1U<<(8-4))-1) << 4;
            for(; accumulator >= 255 ; accumulator-=255) *op++ = 255;
            *op++ = (BYTE) accumulator;
        } else {
            *op++ = (BYTE)(lastRun<<4);
        }
        memcpy(op, anchor, lastRun);   // 0x0000000143A45390
        ip = anchor + lastRun;
        op += lastRun;
    }
    if (outputDirective == fillOutput) {
        *inputConsumed = (int) (((const char*)ip)-source);
    }
    {};
    result = (int)(((char*)op) - dest);
    ((void)0);
    return result;
}

}

namespace tracy
{
using lz4sz_t = uint32_t;

}

