// iblis: std:c++17
// TracyClient.cpp of the Tracy profiler, commit 787cf66 (BSD 3-clause, Copyright Bartosz Taudul), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX
#define _WIN32_WINNT 0x0A00
#define WIN32_LEAN_AND_MEAN 

extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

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

void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0


namespace tracy
{
namespace detail
{
uint64_t GetThreadHandleImpl();

}

uint64_t GetThreadHandle();

const char* GetThreadName( uint64_t id );   // 0x00000001439E9EF0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

}

namespace tracy
{
void* tracy_malloc( size_t size );

void tracy_free( void* ptr );

}

namespace tracy
{
void InitRPMallocThread();

}

namespace tracy
{
template<typename T>
__forceinline void MemWrite( void* ptr, T val )
{
    memcpy( ptr, &val, sizeof( T ) );
}

}

namespace tracy
{
using lz4sz_t = uint32_t;

#pragma pack( 1 )

enum ServerQuery : uint8_t
{
    ServerQueryTerminate,
    ServerQueryString,
    ServerQueryThreadString,
    ServerQuerySourceLocation,
    ServerQueryPlotName,
    ServerQueryCallstackFrame,
    ServerQueryFrameName,
    ServerQueryDisconnect,
    ServerQueryExternalName,
    ServerQueryParameter
};

#pragma pack()

}

namespace tracy
{
class Socket
{
public:
    Socket();
    Socket( int sock );
    ~Socket();
    bool Connect( const char* addr, int port );
    void Close();
    int Send( const void* buf, int len );
    int GetSendBufSize();
    bool Read( void* buf, int len, int timeout, std::function<bool()> exitCb );   // 0x00000001439E86E0
    bool ReadRaw( void* buf, int len, int timeout );
    bool HasData();
    bool IsValid() const;
    Socket( const Socket& ) = delete;
    Socket( Socket&& ) = delete;
    Socket& operator=( const Socket& ) = delete;
    Socket& operator=( Socket&& ) = delete;
private:
    int RecvBuffered( void* buf, int len, int timeout );
    int Recv( void* buf, int len, int timeout );
    char* m_buf;
    char* m_bufPtr;
    int m_bufLeft;
    int m_sock;
};

class UdpBroadcast
{
public:
    UdpBroadcast();
    ~UdpBroadcast();
    bool Open( const char* addr, int port );
    void Close();
    int Send( int port, const void* data, int len );
    UdpBroadcast( const UdpBroadcast& ) = delete;
    UdpBroadcast( UdpBroadcast&& ) = delete;
    UdpBroadcast& operator=( const UdpBroadcast& ) = delete;
    UdpBroadcast& operator=( UdpBroadcast&& ) = delete;
private:
    int m_sock;
};

}

namespace tracy
{
__forceinline void* Callstack( int depth );

}

namespace tracy
{
namespace moodycamel {
namespace details {
bool cqUnlikely(bool x);

}

}

namespace
{
template <bool>
    struct compile_time_condition
    {
        static const bool value = false;
    };

template <>
    struct compile_time_condition<true>
    {
        static const bool value = true;
    };

}

namespace moodycamel {
namespace details {
template<typename T>
 struct const_numeric_max {
  static_assert(std::is_integral<T>::value, "const_numeric_max can only be used with integers");
  static const T value = std::numeric_limits<T>::is_signed
   ? (static_cast<T>(1) << (sizeof(T) * 8 - 1)) - static_cast<T>(1)
   : static_cast<T>(-1);
 };

typedef std::max_align_t std_max_align_t;

typedef union {
  std_max_align_t x;
  long long y;
  void* z;
 } max_align_t;

}

struct ConcurrentQueueDefaultTraits
{
 typedef std::size_t size_t;
 typedef std::size_t index_t;
 static const size_t BLOCK_SIZE = 128;
 static const size_t EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD = 32;
 static const size_t EXPLICIT_INITIAL_INDEX_SIZE = 32;
 static const std::uint32_t EXPLICIT_CONSUMER_CONSUMPTION_QUOTA_BEFORE_ROTATE = 256;
 static const size_t MAX_SUBQUEUE_SIZE = details::const_numeric_max<size_t>::value;
 static inline void* malloc(size_t size) { return tracy::tracy_malloc(size); }
 static inline void free(void* ptr) { return tracy::tracy_free(ptr); }
};

struct ProducerToken;

struct ConsumerToken;

template<typename T, typename Traits> class ConcurrentQueue;

namespace details
{
struct ConcurrentQueueProducerTypelessBase
 {
  ConcurrentQueueProducerTypelessBase* next;
  std::atomic<bool> inactive;
  ProducerToken* token;
        uint64_t threadId;
  ConcurrentQueueProducerTypelessBase()
   : next(nullptr), inactive(false), token(nullptr), threadId(0)
  {
  }
 };

template<typename T>
 static inline bool circular_less_than(T a, T b)
 {
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp"
  static_assert(std::is_integral<T>::value && !std::numeric_limits<T>::is_signed, "circular_less_than is intended to be used only with unsigned integer types");
  return static_cast<T>(a - b) > static_cast<T>(static_cast<T>(1) << static_cast<T>(sizeof(T) * 8 - 1));
 }

template<typename U>
 static inline char* align_for(char* ptr)
 {
  const std::size_t alignment = std::alignment_of<U>::value;
  return ptr + (alignment - (reinterpret_cast<std::uintptr_t>(ptr) % alignment)) % alignment;
 }

template<typename T>
 static inline T ceil_to_pow_2(T x)
 {
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp"
  static_assert(std::is_integral<T>::value && !std::numeric_limits<T>::is_signed, "ceil_to_pow_2 is intended to be used only with unsigned integer types");
  --x;
  x |= x >> 1;
  x |= x >> 2;
  x |= x >> 4;
  for (std::size_t i = 1; i < sizeof(T); i <<= 1) {
   x |= x >> (i << 3);
  }
  ++x;
  return x;
 }

template<typename T>
 static inline void swap_relaxed(std::atomic<T>& left, std::atomic<T>& right)
 {
  T temp = std::move(left.load(std::memory_order_relaxed));
  left.store(std::move(right.load(std::memory_order_relaxed)), std::memory_order_relaxed);
  right.store(std::move(temp), std::memory_order_relaxed);
 }

template<typename T> struct static_is_lock_free_num { enum { value = 0 }; };

template<> struct static_is_lock_free_num<signed char> { enum { value = 2 }; };

template<> struct static_is_lock_free_num<short> { enum { value = 2 }; };

template<> struct static_is_lock_free_num<int> { enum { value = 2 }; };

template<> struct static_is_lock_free_num<long> { enum { value = 2 }; };

template<> struct static_is_lock_free_num<long long> { enum { value = 2 }; };

template<typename T> struct static_is_lock_free : static_is_lock_free_num<typename std::make_signed<T>::type> { };

template<> struct static_is_lock_free<bool> { enum { value = 2 }; };

template<typename U> struct static_is_lock_free<U*> { enum { value = 2 }; };

}

struct ProducerToken
{
 template<typename T, typename Traits>
 explicit ProducerToken(ConcurrentQueue<T, Traits>& queue);
 ProducerToken(ProducerToken&& other) noexcept
  : producer(other.producer)
 {
  other.producer = nullptr;
  if (producer != nullptr) {
   producer->token = this;
  }
 }
 inline ProducerToken& operator=(ProducerToken&& other) noexcept
 {
  swap(other);
  return *this;
 }
 void swap(ProducerToken& other) noexcept
 {
  std::swap(producer, other.producer);
  if (producer != nullptr) {
   producer->token = this;
  }
  if (other.producer != nullptr) {
   other.producer->token = &other;
  }
 }
 inline bool valid() const { return producer != nullptr; }
 ~ProducerToken()
 {
  if (producer != nullptr) {
   producer->token = nullptr;
   producer->inactive.store(true, std::memory_order_release);
  }
 }
 ProducerToken(ProducerToken const&) = delete;
 ProducerToken& operator=(ProducerToken const&) = delete;
private:
 template<typename T, typename Traits> friend class ConcurrentQueue;
protected:
 details::ConcurrentQueueProducerTypelessBase* producer;
};

struct ConsumerToken
{
 template<typename T, typename Traits>
 explicit ConsumerToken(ConcurrentQueue<T, Traits>& q);
 ConsumerToken(ConsumerToken&& other) noexcept
  : initialOffset(other.initialOffset), lastKnownGlobalOffset(other.lastKnownGlobalOffset), itemsConsumedFromCurrent(other.itemsConsumedFromCurrent), currentProducer(other.currentProducer), desiredProducer(other.desiredProducer)
 {
 }
 inline ConsumerToken& operator=(ConsumerToken&& other) noexcept
 {
  swap(other);
  return *this;
 }
 void swap(ConsumerToken& other) noexcept
 {
  std::swap(initialOffset, other.initialOffset);
  std::swap(lastKnownGlobalOffset, other.lastKnownGlobalOffset);
  std::swap(itemsConsumedFromCurrent, other.itemsConsumedFromCurrent);
  std::swap(currentProducer, other.currentProducer);
  std::swap(desiredProducer, other.desiredProducer);
 }
 ConsumerToken(ConsumerToken const&) = delete;
 ConsumerToken& operator=(ConsumerToken const&) = delete;
private:
 template<typename T, typename Traits> friend class ConcurrentQueue;
private:
 std::uint32_t initialOffset;
 std::uint32_t lastKnownGlobalOffset;
 std::uint32_t itemsConsumedFromCurrent;
 details::ConcurrentQueueProducerTypelessBase* currentProducer;
 details::ConcurrentQueueProducerTypelessBase* desiredProducer;
};

template<typename T, typename Traits = ConcurrentQueueDefaultTraits>
class ConcurrentQueue
{
public:
    struct ExplicitProducer;
 typedef moodycamel::ProducerToken producer_token_t;
 typedef moodycamel::ConsumerToken consumer_token_t;
 typedef typename Traits::index_t index_t;
 typedef typename Traits::size_t size_t;
 static const size_t BLOCK_SIZE = static_cast<size_t>(Traits::BLOCK_SIZE);
 static const size_t EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD = static_cast<size_t>(Traits::EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD);
 static const size_t EXPLICIT_INITIAL_INDEX_SIZE = static_cast<size_t>(Traits::EXPLICIT_INITIAL_INDEX_SIZE);
 static const std::uint32_t EXPLICIT_CONSUMER_CONSUMPTION_QUOTA_BEFORE_ROTATE = static_cast<std::uint32_t>(Traits::EXPLICIT_CONSUMER_CONSUMPTION_QUOTA_BEFORE_ROTATE);
 static const size_t MAX_SUBQUEUE_SIZE = (details::const_numeric_max<size_t>::value - static_cast<size_t>(Traits::MAX_SUBQUEUE_SIZE) < BLOCK_SIZE) ? details::const_numeric_max<size_t>::value : ((static_cast<size_t>(Traits::MAX_SUBQUEUE_SIZE) + (BLOCK_SIZE - 1)) / BLOCK_SIZE * BLOCK_SIZE);
 static_assert(!std::numeric_limits<size_t>::is_signed && std::is_integral<size_t>::value, "Traits::size_t must be an unsigned integral type");
 static_assert(!std::numeric_limits<index_t>::is_signed && std::is_integral<index_t>::value, "Traits::index_t must be an unsigned integral type");
 static_assert(sizeof(index_t) >= sizeof(size_t), "Traits::index_t must be at least as wide as Traits::size_t");
 static_assert((BLOCK_SIZE > 1) && !(BLOCK_SIZE & (BLOCK_SIZE - 1)), "Traits::BLOCK_SIZE must be a power of 2 (and at least 2)");
 static_assert((EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD > 1) && !(EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD & (EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD - 1)), "Traits::EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD must be a power of 2 (and greater than 1)");
 static_assert((EXPLICIT_INITIAL_INDEX_SIZE > 1) && !(EXPLICIT_INITIAL_INDEX_SIZE & (EXPLICIT_INITIAL_INDEX_SIZE - 1)), "Traits::EXPLICIT_INITIAL_INDEX_SIZE must be a power of 2 (and greater than 1)");
public:
 explicit ConcurrentQueue(size_t capacity = 6 * BLOCK_SIZE)
  : producerListTail(nullptr),
  producerCount(0),
  initialBlockPoolIndex(0),
  nextExplicitConsumerId(0),
  globalExplicitConsumerOffset(0)
 {
  populate_initial_block_list(capacity / BLOCK_SIZE + ((capacity & (BLOCK_SIZE - 1)) == 0 ? 0 : 1));
 }
 ConcurrentQueue(size_t minCapacity, size_t maxExplicitProducers)
  : producerListTail(nullptr),
  producerCount(0),
  initialBlockPoolIndex(0),
  nextExplicitConsumerId(0),
  globalExplicitConsumerOffset(0)
 {
  size_t blocks = (((minCapacity + BLOCK_SIZE - 1) / BLOCK_SIZE) - 1) * (maxExplicitProducers + 1) + 2 * (maxExplicitProducers);
  populate_initial_block_list(blocks);
 }
 ~ConcurrentQueue()
 {
  auto ptr = producerListTail.load(std::memory_order_relaxed);
  while (ptr != nullptr) {
   auto next = ptr->next_prod();
   if (ptr->token != nullptr) {
    ptr->token->producer = nullptr;
   }
   destroy(ptr);
   ptr = next;
  }
  auto block = freeList.head_unsafe();
  while (block != nullptr) {
   auto next = block->freeListNext.load(std::memory_order_relaxed);
   if (block->dynamicallyAllocated) {
    destroy(block);
   }
   block = next;
  }
  destroy_array(initialBlockPool, initialBlockPoolSize);
 }
 ConcurrentQueue(ConcurrentQueue const&) = delete;
    ConcurrentQueue(ConcurrentQueue&& other) = delete;
 ConcurrentQueue& operator=(ConcurrentQueue const&) = delete;
    ConcurrentQueue& operator=(ConcurrentQueue&& other) = delete;
public:
    __forceinline T* enqueue_begin(producer_token_t const& token, index_t& currentTailIndex)
    {
        return static_cast<ExplicitProducer*>(token.producer)->ConcurrentQueue::ExplicitProducer::enqueue_begin(currentTailIndex);
    }
 template<typename It>
 size_t try_dequeue_bulk(consumer_token_t& token, It itemFirst, size_t max)
 {
  if (token.desiredProducer == nullptr || token.lastKnownGlobalOffset != globalExplicitConsumerOffset.load(std::memory_order_relaxed)) {
   if (!update_current_producer_after_rotation(token)) {
    return 0;
   }
  }
  size_t count = static_cast<ProducerBase*>(token.currentProducer)->dequeue_bulk(itemFirst, max);
  if (count == max) {
   if ((token.itemsConsumedFromCurrent += static_cast<std::uint32_t>(max)) >= EXPLICIT_CONSUMER_CONSUMPTION_QUOTA_BEFORE_ROTATE) {
    globalExplicitConsumerOffset.fetch_add(1, std::memory_order_relaxed);
   }
   return max;
  }
  token.itemsConsumedFromCurrent += static_cast<std::uint32_t>(count);
  max -= count;
  auto tail = producerListTail.load(std::memory_order_acquire);
  auto ptr = static_cast<ProducerBase*>(token.currentProducer)->next_prod();
  if (ptr == nullptr) {
   ptr = tail;
  }
  while (ptr != static_cast<ProducerBase*>(token.currentProducer)) {
   auto dequeued = ptr->dequeue_bulk(itemFirst, max);
   count += dequeued;
   if (dequeued != 0) {
    token.currentProducer = ptr;
    token.itemsConsumedFromCurrent = static_cast<std::uint32_t>(dequeued);
   }
   if (dequeued == max) {
    break;
   }
   max -= dequeued;
   ptr = ptr->next_prod();
   if (ptr == nullptr) {
    ptr = tail;
   }
  }
  return count;
 }
    template<typename It>
    size_t try_dequeue_bulk_single(consumer_token_t& token, It itemFirst, size_t max, uint64_t& threadId )
    {
        if (token.desiredProducer == nullptr || token.lastKnownGlobalOffset != globalExplicitConsumerOffset.load(std::memory_order_relaxed)) {
            if (!update_current_producer_after_rotation(token)) {
                return 0;
            }
        }
        size_t count = static_cast<ProducerBase*>(token.currentProducer)->dequeue_bulk(itemFirst, max);
        if (count == max) {
            if ((token.itemsConsumedFromCurrent += static_cast<std::uint32_t>(max)) >= EXPLICIT_CONSUMER_CONSUMPTION_QUOTA_BEFORE_ROTATE) {
                globalExplicitConsumerOffset.fetch_add(1, std::memory_order_relaxed);
            }
            threadId = token.currentProducer->threadId;
            return max;
        }
        token.itemsConsumedFromCurrent += static_cast<std::uint32_t>(count);
        auto tail = producerListTail.load(std::memory_order_acquire);
        auto ptr = static_cast<ProducerBase*>(token.currentProducer)->next_prod();
        if (ptr == nullptr) {
            ptr = tail;
        }
        if( count == 0 )
        {
            while (ptr != static_cast<ProducerBase*>(token.currentProducer)) {
                auto dequeued = ptr->dequeue_bulk(itemFirst, max);
                if (dequeued != 0) {
                    threadId = ptr->threadId;
                    token.currentProducer = ptr;
                    token.itemsConsumedFromCurrent = static_cast<std::uint32_t>(dequeued);
                    return dequeued;
                }
                ptr = ptr->next_prod();
                if (ptr == nullptr) {
                    ptr = tail;
                }
            }
            return 0;
        }
        else
        {
            threadId = token.currentProducer->threadId;
            token.currentProducer = ptr;
            token.itemsConsumedFromCurrent = 0;
            return count;
        }
    }
 size_t size_approx() const
 {
  size_t size = 0;
  for (auto ptr = producerListTail.load(std::memory_order_acquire); ptr != nullptr; ptr = ptr->next_prod()) {
   size += ptr->size_approx();
  }
  return size;
 }
 static bool is_lock_free()
 {
  return
   details::static_is_lock_free<bool>::value == 2 &&
   details::static_is_lock_free<size_t>::value == 2 &&
   details::static_is_lock_free<std::uint32_t>::value == 2 &&
   details::static_is_lock_free<index_t>::value == 2 &&
   details::static_is_lock_free<void*>::value == 2;
 }
private:
 friend struct ProducerToken;
 friend struct ConsumerToken;
 friend struct ExplicitProducer;
 inline bool update_current_producer_after_rotation(consumer_token_t& token)
 {
  auto tail = producerListTail.load(std::memory_order_acquire);
  if (token.desiredProducer == nullptr && tail == nullptr) {
   return false;
  }
  auto prodCount = producerCount.load(std::memory_order_relaxed);
  auto globalOffset = globalExplicitConsumerOffset.load(std::memory_order_relaxed);
  if (details::cqUnlikely(token.desiredProducer == nullptr)) {
   std::uint32_t offset = prodCount - 1 - (token.initialOffset % prodCount);
   token.desiredProducer = tail;
   for (std::uint32_t i = 0; i != offset; ++i) {
    token.desiredProducer = static_cast<ProducerBase*>(token.desiredProducer)->next_prod();
    if (token.desiredProducer == nullptr) {
     token.desiredProducer = tail;
    }
   }
  }
  std::uint32_t delta = globalOffset - token.lastKnownGlobalOffset;
  if (delta >= prodCount) {
   delta = delta % prodCount;
  }
  for (std::uint32_t i = 0; i != delta; ++i) {
   token.desiredProducer = static_cast<ProducerBase*>(token.desiredProducer)->next_prod();
   if (token.desiredProducer == nullptr) {
    token.desiredProducer = tail;
   }
  }
  token.lastKnownGlobalOffset = globalOffset;
  token.currentProducer = token.desiredProducer;
  token.itemsConsumedFromCurrent = 0;
  return true;
 }
 template <typename N>
 struct FreeListNode
 {
  FreeListNode() : freeListRefs(0), freeListNext(nullptr) { }
  std::atomic<std::uint32_t> freeListRefs;
  std::atomic<N*> freeListNext;
 };
 template<typename N>
 struct FreeList
 {
  FreeList() : freeListHead(nullptr) { }
  FreeList(FreeList&& other) : freeListHead(other.freeListHead.load(std::memory_order_relaxed)) { other.freeListHead.store(nullptr, std::memory_order_relaxed); }
  void swap(FreeList& other) { details::swap_relaxed(freeListHead, other.freeListHead); }
  FreeList(FreeList const&) = delete;
  FreeList& operator=(FreeList const&) = delete;
  inline void add(N* node)
  {
   if (node->freeListRefs.fetch_add(SHOULD_BE_ON_FREELIST, std::memory_order_acq_rel) == 0) {
     add_knowing_refcount_is_zero(node);
   }
  }
  inline N* try_get()
  {
   auto head = freeListHead.load(std::memory_order_acquire);
   while (head != nullptr) {
    auto prevHead = head;
    auto refs = head->freeListRefs.load(std::memory_order_relaxed);
    if ((refs & REFS_MASK) == 0 || !head->freeListRefs.compare_exchange_strong(refs, refs + 1, std::memory_order_acquire, std::memory_order_relaxed)) {
     head = freeListHead.load(std::memory_order_acquire);
     continue;
    }
    auto next = head->freeListNext.load(std::memory_order_relaxed);
    if (freeListHead.compare_exchange_strong(head, next, std::memory_order_acquire, std::memory_order_relaxed)) {
     assert((head->freeListRefs.load(std::memory_order_relaxed) & SHOULD_BE_ON_FREELIST) == 0);
     head->freeListRefs.fetch_sub(2, std::memory_order_release);
     return head;
    }
    refs = prevHead->freeListRefs.fetch_sub(1, std::memory_order_acq_rel);
    if (refs == SHOULD_BE_ON_FREELIST + 1) {
     add_knowing_refcount_is_zero(prevHead);
    }
   }
   return nullptr;
  }
  N* head_unsafe() const { return freeListHead.load(std::memory_order_relaxed); }
 private:
  inline void add_knowing_refcount_is_zero(N* node)
  {
   auto head = freeListHead.load(std::memory_order_relaxed);
   while (true) {
    node->freeListNext.store(head, std::memory_order_relaxed);
    node->freeListRefs.store(1, std::memory_order_release);
    if (!freeListHead.compare_exchange_strong(head, node, std::memory_order_release, std::memory_order_relaxed)) {
     if (node->freeListRefs.fetch_add(SHOULD_BE_ON_FREELIST - 1, std::memory_order_release) == 1) {
      continue;
     }
    }
    return;
   }
  }
 private:
  std::atomic<N*> freeListHead;
 static const std::uint32_t REFS_MASK = 0x7FFFFFFF;
 static const std::uint32_t SHOULD_BE_ON_FREELIST = 0x80000000;
 };
 struct Block
 {
  Block()
   : next(nullptr), elementsCompletelyDequeued(0), freeListRefs(0), freeListNext(nullptr), shouldBeOnFreeList(false), dynamicallyAllocated(true)
  {
  }
  inline bool is_empty() const
  {
   if (compile_time_condition<BLOCK_SIZE <= EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD>::value) {
    for (size_t i = 0; i < BLOCK_SIZE; ++i) {
     if (!emptyFlags[i].load(std::memory_order_relaxed)) {
      return false;
     }
    }
    std::atomic_thread_fence(std::memory_order_acquire);
    return true;
   }
   else {
    if (elementsCompletelyDequeued.load(std::memory_order_relaxed) == BLOCK_SIZE) {
     std::atomic_thread_fence(std::memory_order_acquire);
     return true;
    }
    assert(elementsCompletelyDequeued.load(std::memory_order_relaxed) <= BLOCK_SIZE);
    return false;
   }
  }
  inline bool set_empty(index_t i)
  {
   if (BLOCK_SIZE <= EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD) {
    assert(!emptyFlags[BLOCK_SIZE - 1 - static_cast<size_t>(i & static_cast<index_t>(BLOCK_SIZE - 1))].load(std::memory_order_relaxed));
    emptyFlags[BLOCK_SIZE - 1 - static_cast<size_t>(i & static_cast<index_t>(BLOCK_SIZE - 1))].store(true, std::memory_order_release);
    return false;
   }
   else {
    auto prevVal = elementsCompletelyDequeued.fetch_add(1, std::memory_order_release);
    assert(prevVal < BLOCK_SIZE);
    return prevVal == BLOCK_SIZE - 1;
   }
  }
  inline bool set_many_empty(index_t i, size_t count)
  {
   if (compile_time_condition<BLOCK_SIZE <= EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD>::value) {
    std::atomic_thread_fence(std::memory_order_release);
    i = BLOCK_SIZE - 1 - static_cast<size_t>(i & static_cast<index_t>(BLOCK_SIZE - 1)) - count + 1;
    for (size_t j = 0; j != count; ++j) {
     assert(!emptyFlags[i + j].load(std::memory_order_relaxed));
     emptyFlags[i + j].store(true, std::memory_order_relaxed);
    }
    return false;
   }
   else {
    auto prevVal = elementsCompletelyDequeued.fetch_add(count, std::memory_order_release);
    assert(prevVal + count <= BLOCK_SIZE);
    return prevVal + count == BLOCK_SIZE;
   }
  }
  inline void set_all_empty()
  {
   if (BLOCK_SIZE <= EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD) {
    for (size_t i = 0; i != BLOCK_SIZE; ++i) {
     emptyFlags[i].store(true, std::memory_order_relaxed);
    }
   }
   else {
    elementsCompletelyDequeued.store(BLOCK_SIZE, std::memory_order_relaxed);
   }
  }
  inline void reset_empty()
  {
   if (compile_time_condition<BLOCK_SIZE <= EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD>::value) {
    for (size_t i = 0; i != BLOCK_SIZE; ++i) {
     emptyFlags[i].store(false, std::memory_order_relaxed);
    }
   }
   else {
    elementsCompletelyDequeued.store(0, std::memory_order_relaxed);
   }
  }
  inline T* operator[](index_t idx) noexcept { return static_cast<T*>(static_cast<void*>(elements)) + static_cast<size_t>(idx & static_cast<index_t>(BLOCK_SIZE - 1)); }
  inline T const* operator[](index_t idx) const noexcept { return static_cast<T const*>(static_cast<void const*>(elements)) + static_cast<size_t>(idx & static_cast<index_t>(BLOCK_SIZE - 1)); }
 private:
  static_assert(std::alignment_of<T>::value <= std::alignment_of<details::max_align_t>::value, "The queue does not support super-aligned types at this time");
  union {
   char elements[sizeof(T) * BLOCK_SIZE];
   details::max_align_t dummy;
  };
 public:
  Block* next;
  std::atomic<size_t> elementsCompletelyDequeued;
  std::atomic<bool> emptyFlags[BLOCK_SIZE <= EXPLICIT_BLOCK_EMPTY_COUNTER_THRESHOLD ? BLOCK_SIZE : 1];
 public:
  std::atomic<std::uint32_t> freeListRefs;
  std::atomic<Block*> freeListNext;
  std::atomic<bool> shouldBeOnFreeList;
  bool dynamicallyAllocated;
 };
 static_assert(std::alignment_of<Block>::value >= std::alignment_of<details::max_align_t>::value, "Internal error: Blocks must be at least as aligned as the type they are wrapping");
 struct ProducerBase : public details::ConcurrentQueueProducerTypelessBase
 {
  ProducerBase(ConcurrentQueue* parent_) :
   tailIndex(0),
   headIndex(0),
   dequeueOptimisticCount(0),
   dequeueOvercommit(0),
   tailBlock(nullptr),
   parent(parent_)
  {
  }
  virtual ~ProducerBase() { };
  template<typename It>
  inline size_t dequeue_bulk(It& itemFirst, size_t max)
  {
   return static_cast<ExplicitProducer*>(this)->dequeue_bulk(itemFirst, max);
  }
  inline ProducerBase* next_prod() const { return static_cast<ProducerBase*>(next); }
  inline size_t size_approx() const
  {
   auto tail = tailIndex.load(std::memory_order_relaxed);
   auto head = headIndex.load(std::memory_order_relaxed);
   return details::circular_less_than(head, tail) ? static_cast<size_t>(tail - head) : 0;
  }
  inline index_t getTail() const { return tailIndex.load(std::memory_order_relaxed); }
 protected:
  std::atomic<index_t> tailIndex;
  std::atomic<index_t> headIndex;
  std::atomic<index_t> dequeueOptimisticCount;
  std::atomic<index_t> dequeueOvercommit;
  Block* tailBlock;
 public:
  ConcurrentQueue* parent;
 };
    public:
 struct ExplicitProducer : public ProducerBase
 {
  explicit ExplicitProducer(ConcurrentQueue* _parent) :
   ProducerBase(_parent),
   blockIndex(nullptr),
   pr_blockIndexSlotsUsed(0),
   pr_blockIndexSize(EXPLICIT_INITIAL_INDEX_SIZE >> 1),
   pr_blockIndexFront(0),
   pr_blockIndexEntries(nullptr),
   pr_blockIndexRaw(nullptr)
  {
   size_t poolBasedIndexSize = details::ceil_to_pow_2(_parent->initialBlockPoolSize) >> 1;
   if (poolBasedIndexSize > pr_blockIndexSize) {
    pr_blockIndexSize = poolBasedIndexSize;
   }
   new_block_index(0);
  }
  ~ExplicitProducer()
  {
   if (this->tailBlock != nullptr) {
    Block* halfDequeuedBlock = nullptr;
    if ((this->headIndex.load(std::memory_order_relaxed) & static_cast<index_t>(BLOCK_SIZE - 1)) != 0) {
     size_t i = (pr_blockIndexFront - pr_blockIndexSlotsUsed) & (pr_blockIndexSize - 1);
     while (details::circular_less_than<index_t>(pr_blockIndexEntries[i].base + BLOCK_SIZE, this->headIndex.load(std::memory_order_relaxed))) {
      i = (i + 1) & (pr_blockIndexSize - 1);
     }
     assert(details::circular_less_than<index_t>(pr_blockIndexEntries[i].base, this->headIndex.load(std::memory_order_relaxed)));
     halfDequeuedBlock = pr_blockIndexEntries[i].block;
    }
    auto block = this->tailBlock;
    do {
     block = block->next;
     if (block->ConcurrentQueue::Block::is_empty()) {
      continue;
     }
     size_t i = 0;
     if (block == halfDequeuedBlock) {
      i = static_cast<size_t>(this->headIndex.load(std::memory_order_relaxed) & static_cast<index_t>(BLOCK_SIZE - 1));
     }
     auto lastValidIndex = (this->tailIndex.load(std::memory_order_relaxed) & static_cast<index_t>(BLOCK_SIZE - 1)) == 0 ? BLOCK_SIZE : static_cast<size_t>(this->tailIndex.load(std::memory_order_relaxed) & static_cast<index_t>(BLOCK_SIZE - 1));
     while (i != BLOCK_SIZE && (block != this->tailBlock || i != lastValidIndex)) {
      (*block)[i++]->~T();
     }
    } while (block != this->tailBlock);
   }
   if (this->tailBlock != nullptr) {
    auto block = this->tailBlock;
    do {
     auto nextBlock = block->next;
     if (block->dynamicallyAllocated) {
      destroy(block);
     }
     else {
      this->parent->add_block_to_free_list(block);
     }
     block = nextBlock;
    } while (block != this->tailBlock);
   }
   auto header = static_cast<BlockIndexHeader*>(pr_blockIndexRaw);
   while (header != nullptr) {
    auto prev = static_cast<BlockIndexHeader*>(header->prev);
    header->~BlockIndexHeader();
    (Traits::free)(header);
    header = prev;
   }
  }
        inline void enqueue_begin_alloc(index_t currentTailIndex)
        {
            if (this->tailBlock != nullptr && this->tailBlock->next->ConcurrentQueue::Block::is_empty()) {
                this->tailBlock = this->tailBlock->next;
                this->tailBlock->ConcurrentQueue::Block::reset_empty();
            }
            else {
                if (pr_blockIndexRaw == nullptr || pr_blockIndexSlotsUsed == pr_blockIndexSize) {
                    new_block_index(pr_blockIndexSlotsUsed);
                }
                auto newBlock = this->parent->ConcurrentQueue::requisition_block();
                newBlock->ConcurrentQueue::Block::reset_empty();
                if (this->tailBlock == nullptr) {
                    newBlock->next = newBlock;
                }
                else {
                    newBlock->next = this->tailBlock->next;
                    this->tailBlock->next = newBlock;
                }
                this->tailBlock = newBlock;
                ++pr_blockIndexSlotsUsed;
            }
            auto& entry = blockIndex.load(std::memory_order_relaxed)->entries[pr_blockIndexFront];
            entry.base = currentTailIndex;
            entry.block = this->tailBlock;
            blockIndex.load(std::memory_order_relaxed)->front.store(pr_blockIndexFront, std::memory_order_release);
            pr_blockIndexFront = (pr_blockIndexFront + 1) & (pr_blockIndexSize - 1);
        }
        __forceinline T* enqueue_begin(index_t& currentTailIndex)
        {
            currentTailIndex = this->tailIndex.load(std::memory_order_relaxed);
            if (details::cqUnlikely((currentTailIndex & static_cast<index_t>(BLOCK_SIZE - 1)) == 0)) {
                this->enqueue_begin_alloc(currentTailIndex);
            }
            return (*this->tailBlock)[currentTailIndex];
        }
        __forceinline std::atomic<index_t>& get_tail_index()
        {
            return this->tailIndex;
        }
  template<typename It>
  size_t dequeue_bulk(It& itemFirst, size_t max)
  {
   auto tail = this->tailIndex.load(std::memory_order_relaxed);
   auto overcommit = this->dequeueOvercommit.load(std::memory_order_relaxed);
   auto desiredCount = static_cast<size_t>(tail - (this->dequeueOptimisticCount.load(std::memory_order_relaxed) - overcommit));
   if (details::circular_less_than<size_t>(0, desiredCount)) {
    desiredCount = desiredCount < max ? desiredCount : max;
    std::atomic_thread_fence(std::memory_order_acquire);
    auto myDequeueCount = this->dequeueOptimisticCount.fetch_add(desiredCount, std::memory_order_relaxed);
    assert(overcommit <= myDequeueCount);
    tail = this->tailIndex.load(std::memory_order_acquire);
    auto actualCount = static_cast<size_t>(tail - (myDequeueCount - overcommit));
    if (details::circular_less_than<size_t>(0, actualCount)) {
     actualCount = desiredCount < actualCount ? desiredCount : actualCount;
     if (actualCount < desiredCount) {
      this->dequeueOvercommit.fetch_add(desiredCount - actualCount, std::memory_order_release);
     }
     auto firstIndex = this->headIndex.fetch_add(actualCount, std::memory_order_acq_rel);
     auto localBlockIndex = blockIndex.load(std::memory_order_acquire);
     auto localBlockIndexHead = localBlockIndex->front.load(std::memory_order_acquire);
     auto headBase = localBlockIndex->entries[localBlockIndexHead].base;
     auto firstBlockBaseIndex = firstIndex & ~static_cast<index_t>(BLOCK_SIZE - 1);
     auto offset = static_cast<size_t>(static_cast<typename std::make_signed<index_t>::type>(firstBlockBaseIndex - headBase) / BLOCK_SIZE);
     auto indexIndex = (localBlockIndexHead + offset) & (localBlockIndex->size - 1);
     auto index = firstIndex;
     do {
      auto firstIndexInBlock = index;
      auto endIndex = (index & ~static_cast<index_t>(BLOCK_SIZE - 1)) + static_cast<index_t>(BLOCK_SIZE);
      endIndex = details::circular_less_than<index_t>(firstIndex + static_cast<index_t>(actualCount), endIndex) ? firstIndex + static_cast<index_t>(actualCount) : endIndex;
      auto block = localBlockIndex->entries[indexIndex].block;
                        const auto sz = endIndex - index;
                        memcpy( itemFirst, (*block)[index], sizeof( T ) * sz );
                        index += sz;
                        itemFirst += sz;
      block->ConcurrentQueue::Block::set_many_empty(firstIndexInBlock, static_cast<size_t>(endIndex - firstIndexInBlock));
      indexIndex = (indexIndex + 1) & (localBlockIndex->size - 1);
     } while (index != firstIndex + actualCount);
     return actualCount;
    }
    else {
     this->dequeueOvercommit.fetch_add(desiredCount, std::memory_order_release);
    }
   }
   return 0;
  }
 private:
  struct BlockIndexEntry
  {
   index_t base;
   Block* block;
  };
  struct BlockIndexHeader
  {
   size_t size;
   std::atomic<size_t> front;
   BlockIndexEntry* entries;
   void* prev;
  };
  bool new_block_index(size_t numberOfFilledSlotsToExpose)
  {
   auto prevBlockSizeMask = pr_blockIndexSize - 1;
   pr_blockIndexSize <<= 1;
   auto newRawPtr = static_cast<char*>((Traits::malloc)(sizeof(BlockIndexHeader) + std::alignment_of<BlockIndexEntry>::value - 1 + sizeof(BlockIndexEntry) * pr_blockIndexSize));
   if (newRawPtr == nullptr) {
    pr_blockIndexSize >>= 1;
    return false;
   }
   auto newBlockIndexEntries = reinterpret_cast<BlockIndexEntry*>(details::align_for<BlockIndexEntry>(newRawPtr + sizeof(BlockIndexHeader)));
   size_t j = 0;
   if (pr_blockIndexSlotsUsed != 0) {
    auto i = (pr_blockIndexFront - pr_blockIndexSlotsUsed) & prevBlockSizeMask;
    do {
     newBlockIndexEntries[j++] = pr_blockIndexEntries[i];
     i = (i + 1) & prevBlockSizeMask;
    } while (i != pr_blockIndexFront);
   }
   auto header = new (newRawPtr) BlockIndexHeader;
   header->size = pr_blockIndexSize;
   header->front.store(numberOfFilledSlotsToExpose - 1, std::memory_order_relaxed);
   header->entries = newBlockIndexEntries;
   header->prev = pr_blockIndexRaw;
   pr_blockIndexFront = j;
   pr_blockIndexEntries = newBlockIndexEntries;
   pr_blockIndexRaw = newRawPtr;
   blockIndex.store(header, std::memory_order_release);
   return true;
  }
 private:
  std::atomic<BlockIndexHeader*> blockIndex;
  size_t pr_blockIndexSlotsUsed;
  size_t pr_blockIndexSize;
  size_t pr_blockIndexFront;
  BlockIndexEntry* pr_blockIndexEntries;
  void* pr_blockIndexRaw;
 };
    ExplicitProducer* get_explicit_producer(producer_token_t const& token)
    {
        return static_cast<ExplicitProducer*>(token.producer);
    }
    private:
 void populate_initial_block_list(size_t blockCount)
 {
  initialBlockPoolSize = blockCount;
  if (initialBlockPoolSize == 0) {
   initialBlockPool = nullptr;
   return;
  }
  initialBlockPool = create_array<Block>(blockCount);
  if (initialBlockPool == nullptr) {
   initialBlockPoolSize = 0;
  }
  for (size_t i = 0; i < initialBlockPoolSize; ++i) {
   initialBlockPool[i].dynamicallyAllocated = false;
  }
 }
 inline Block* try_get_block_from_initial_pool()
 {
  if (initialBlockPoolIndex.load(std::memory_order_relaxed) >= initialBlockPoolSize) {
   return nullptr;
  }
  auto index = initialBlockPoolIndex.fetch_add(1, std::memory_order_relaxed);
  return index < initialBlockPoolSize ? (initialBlockPool + index) : nullptr;
 }
 inline void add_block_to_free_list(Block* block)
 {
  freeList.add(block);
 }
 inline void add_blocks_to_free_list(Block* block)
 {
  while (block != nullptr) {
   auto next = block->next;
   add_block_to_free_list(block);
   block = next;
  }
 }
 inline Block* try_get_block_from_free_list()
 {
  return freeList.try_get();
 }
 Block* requisition_block()
 {
  auto block = try_get_block_from_initial_pool();
  if (block != nullptr) {
   return block;
  }
  block = try_get_block_from_free_list();
  if (block != nullptr) {
   return block;
  }
  return create<Block>();
 }
 ProducerBase* recycle_or_create_producer()
 {
  bool recycled;
  return recycle_or_create_producer(recycled);
 }
    ProducerBase* recycle_or_create_producer(bool& recycled)
    {
        for (auto ptr = producerListTail.load(std::memory_order_acquire); ptr != nullptr; ptr = ptr->next_prod()) {
            if (ptr->inactive.load(std::memory_order_relaxed)) {
                if( ptr->size_approx() == 0 )
                {
                    bool expected = true;
                    if (ptr->inactive.compare_exchange_strong(expected, false, std::memory_order_acquire, std::memory_order_relaxed)) {
                        recycled = true;
                        return ptr;
                    }
                }
            }
        }
        recycled = false;
        return add_producer(static_cast<ProducerBase*>(create<ExplicitProducer>(this)));
    }
 ProducerBase* add_producer(ProducerBase* producer)
 {
  if (producer == nullptr) {
   return nullptr;
  }
  producerCount.fetch_add(1, std::memory_order_relaxed);
  auto prevTail = producerListTail.load(std::memory_order_relaxed);
  do {
   producer->next = prevTail;
  } while (!producerListTail.compare_exchange_weak(prevTail, producer, std::memory_order_release, std::memory_order_relaxed));
  return producer;
 }
 void reown_producers()
 {
  for (auto ptr = producerListTail.load(std::memory_order_relaxed); ptr != nullptr; ptr = ptr->next_prod()) {
   ptr->parent = this;
  }
 }
 template<typename U>
 static inline U* create_array(size_t count)
 {
  assert(count > 0);
  return static_cast<U*>((Traits::malloc)(sizeof(U) * count));
 }
 template<typename U>
 static inline void destroy_array(U* p, size_t count)
 {
  ((void)count);
  if (p != nullptr) {
   assert(count > 0);
   (Traits::free)(p);
  }
 }
 template<typename U>
 static inline U* create()
 {
  auto p = (Traits::malloc)(sizeof(U));
  return p != nullptr ? new (p) U : nullptr;
 }
 template<typename U, typename A1>
 static inline U* create(A1&& a1)
 {
  auto p = (Traits::malloc)(sizeof(U));
  return p != nullptr ? new (p) U(std::forward<A1>(a1)) : nullptr;
 }
 template<typename U>
 static inline void destroy(U* p)
 {
  if (p != nullptr) {
   p->~U();
  }
  (Traits::free)(p);
 }
private:
 std::atomic<ProducerBase*> producerListTail;
 std::atomic<std::uint32_t> producerCount;
 std::atomic<size_t> initialBlockPoolIndex;
 Block* initialBlockPool;
 size_t initialBlockPoolSize;
 FreeList<Block> freeList;
 std::atomic<std::uint32_t> nextExplicitConsumerId;
 std::atomic<std::uint32_t> globalExplicitConsumerOffset;
};

template<typename T, typename Traits>
ProducerToken::ProducerToken(ConcurrentQueue<T, Traits>& queue)
 : producer(queue.recycle_or_create_producer())
{
 if (producer != nullptr) {
  producer->token = this;
        producer->threadId = detail::GetThreadHandleImpl();
 }
}

template<typename T, typename Traits>
ConsumerToken::ConsumerToken(ConcurrentQueue<T, Traits>& queue)
 : itemsConsumedFromCurrent(0), currentProducer(nullptr), desiredProducer(nullptr)
{
 initialOffset = queue.nextExplicitConsumerId.fetch_add(1, std::memory_order_release);
 lastKnownGlobalOffset = static_cast<std::uint32_t>(-1);
}

template<typename T, typename Traits>
inline void swap(ConcurrentQueue<T, Traits>& a, ConcurrentQueue<T, Traits>& b) noexcept
{
 a.swap(b);
}

void swap(ProducerToken& a, ProducerToken& b) noexcept;

void swap(ConsumerToken& a, ConsumerToken& b) noexcept;

}

}

namespace tracy
{
class SysTime
{
public:
    SysTime();
    float Get();
    void ReadTimes();
private:
    uint64_t idle, used;
};

}

namespace tracy
{
template<typename T>
class FastVector
{
public:
    using iterator = T*;
    using const_iterator = const T*;
    FastVector( size_t capacity )
        : m_ptr( (T*)tracy_malloc( sizeof( T ) * capacity ) )
        , m_write( m_ptr )
        , m_end( m_ptr + capacity )
    {
    }
    FastVector( const FastVector& ) = delete;
    FastVector( FastVector&& ) = delete;
    ~FastVector()
    {
        tracy_free( m_ptr );
    }
    FastVector& operator=( const FastVector& ) = delete;
    FastVector& operator=( FastVector&& ) = delete;
    bool empty() const { return m_ptr == m_write; }
    size_t size() const { return m_write - m_ptr; }
    T* data() { return m_ptr; }
    const T* data() const { return m_ptr; };
    T* begin() { return m_ptr; }
    const T* begin() const { return m_ptr; }
    T* end() { return m_write; }
    const T* end() const { return m_write; }
    T& front() { assert(!empty()); return m_ptr[0]; }
    const T& front() const { assert(!empty()); return m_ptr[0]; }
    T& back() { assert(!empty()); return m_write[-1]; }
    const T& back() const { assert(!empty()); return m_write[-1]; }
    T& operator[]( size_t idx ) { return m_ptr[idx]; }
    const T& operator[]( size_t idx ) const { return m_ptr[idx]; }
    T* push_next()
    {
        if( m_write == m_end ) AllocMore();
        return m_write++;
    }
    T* prepare_next()
    {
        if( m_write == m_end ) AllocMore();
        return m_write;
    }
    void commit_next()
    {
        m_write++;
    }
    void clear()
    {
        m_write = m_ptr;
    }
    void swap( FastVector& vec )
    {
        const auto ptr1 = m_ptr;
        const auto ptr2 = vec.m_ptr;
        const auto write1 = m_write;
        const auto write2 = vec.m_write;
        const auto end1 = m_end;
        const auto end2 = vec.m_end;
        m_ptr = ptr2;
        vec.m_ptr = ptr1;
        m_write = write2;
        vec.m_write = write1;
        m_end = end2;
        vec.m_end = end1;
    }
private:
    __declspec(noinline) void AllocMore()
    {
        const auto cap = ( m_end - m_ptr ) * 2;
        const auto size = m_write - m_ptr;
        T* ptr = (T*)tracy_malloc( sizeof( T ) * cap );
        memcpy( ptr, m_ptr, size * sizeof( T ) );
        tracy_free( m_ptr );
        m_ptr = ptr;
        m_write = m_ptr + size;
        m_end = m_ptr + cap;
    }
    T* m_ptr;
    T* m_write;
    T* m_end;
};

}

namespace tracy
{
enum class QueueType : uint8_t
{
    ZoneText,
    ZoneName,
    Message,
    MessageColor,
    MessageCallstack,
    MessageColorCallstack,
    MessageAppInfo,
    ZoneBeginAllocSrcLoc,
    ZoneBeginAllocSrcLocCallstack,
    CallstackMemory,
    Callstack,
    CallstackAlloc,
    FrameImage,
    ZoneBegin,
    ZoneBeginCallstack,
    ZoneEnd,
    LockWait,
    LockObtain,
    LockRelease,
    LockSharedWait,
    LockSharedObtain,
    LockSharedRelease,
    MemAlloc,
    MemFree,
    MemAllocCallstack,
    MemFreeCallstack,
    GpuZoneBegin,
    GpuZoneBeginCallstack,
    GpuZoneEnd,
    GpuZoneBeginSerial,
    GpuZoneBeginCallstackSerial,
    GpuZoneEndSerial,
    PlotData,
    ContextSwitch,
    ThreadWakeup,
    GpuTime,
    Terminate,
    KeepAlive,
    ThreadContext,
    Crash,
    CrashReport,
    ZoneValidation,
    FrameMarkMsg,
    FrameMarkMsgStart,
    FrameMarkMsgEnd,
    SourceLocation,
    LockAnnounce,
    LockTerminate,
    LockMark,
    MessageLiteral,
    MessageLiteralColor,
    MessageLiteralCallstack,
    MessageLiteralColorCallstack,
    GpuNewContext,
    CallstackFrameSize,
    CallstackFrame,
    SysTimeReport,
    TidToPid,
    PlotConfig,
    ParamSetup,
    CpuTopology,
    StringData,
    ThreadName,
    CustomStringData,
    PlotName,
    SourceLocationPayload,
    CallstackPayload,
    CallstackAllocPayload,
    FrameName,
    FrameImageData,
    ExternalName,
    ExternalThreadName,
    NUM_TYPES
};

#pragma pack( 1 )

struct QueueThreadContext
{
    uint64_t thread;
};

struct QueueZoneBegin
{
    int64_t time;
    uint64_t srcloc;
};

struct QueueZoneEnd
{
    int64_t time;
};

struct QueueZoneValidation
{
    uint32_t id;
};

struct QueueStringTransfer
{
    uint64_t ptr;
};

struct QueueFrameMark
{
    int64_t time;
    uint64_t name;
};

struct QueueFrameImage
{
    uint64_t image;
    uint64_t frame;
    uint16_t w;
    uint16_t h;
    uint8_t flip;
};

struct QueueSourceLocation
{
    uint64_t name;
    uint64_t function;
    uint64_t file;
    uint32_t line;
    uint8_t r;
    uint8_t g;
    uint8_t b;
};

struct QueueZoneText
{
    uint64_t text;
};

enum class LockType : uint8_t
{
    Lockable,
    SharedLockable
};

struct QueueLockAnnounce
{
    uint32_t id;
    int64_t time;
    uint64_t lckloc;
    LockType type;
};

struct QueueLockTerminate
{
    uint32_t id;
    int64_t time;
    LockType type;
};

struct QueueLockWait
{
    uint64_t thread;
    uint32_t id;
    int64_t time;
    LockType type;
};

struct QueueLockObtain
{
    uint64_t thread;
    uint32_t id;
    int64_t time;
};

struct QueueLockRelease
{
    uint64_t thread;
    uint32_t id;
    int64_t time;
};

struct QueueLockMark
{
    uint64_t thread;
    uint32_t id;
    uint64_t srcloc;
};

enum class PlotDataType : uint8_t
{
    Float,
    Double,
    Int
};

struct QueuePlotData
{
    uint64_t name;
    int64_t time;
    PlotDataType type;
    union
    {
        double d;
        float f;
        int64_t i;
    } data;
};

struct QueueMessage
{
    int64_t time;
    uint64_t text;
};

struct QueueMessageColor : public QueueMessage
{
    uint8_t r;
    uint8_t g;
    uint8_t b;
};

struct QueueGpuNewContext
{
    int64_t cpuTime;
    int64_t gpuTime;
    uint64_t thread;
    float period;
    uint8_t context;
    uint8_t accuracyBits;
};

struct QueueGpuZoneBegin
{
    int64_t cpuTime;
    uint64_t srcloc;
    uint64_t thread;
    uint16_t queryId;
    uint8_t context;
};

struct QueueGpuZoneEnd
{
    int64_t cpuTime;
    uint64_t thread;
    uint16_t queryId;
    uint8_t context;
};

struct QueueGpuTime
{
    int64_t gpuTime;
    uint16_t queryId;
    uint8_t context;
};

struct QueueMemAlloc
{
    int64_t time;
    uint64_t thread;
    uint64_t ptr;
    char size[6];
};

struct QueueMemFree
{
    int64_t time;
    uint64_t thread;
    uint64_t ptr;
};

struct QueueCallstackMemory
{
    uint64_t ptr;
};

struct QueueCallstack
{
    uint64_t ptr;
};

struct QueueCallstackAlloc
{
    uint64_t ptr;
    uint64_t nativePtr;
};

struct QueueCallstackFrameSize
{
    uint64_t ptr;
    uint8_t size;
};

struct QueueCallstackFrame
{
    uint64_t name;
    uint64_t file;
    uint32_t line;
};

struct QueueCrashReport
{
    int64_t time;
    uint64_t text;
};

struct QueueSysTime
{
    int64_t time;
    float sysTime;
};

struct QueueContextSwitch
{
    int64_t time;
    uint64_t oldThread;
    uint64_t newThread;
    uint8_t cpu;
    uint8_t reason;
    uint8_t state;
};

struct QueueThreadWakeup
{
    int64_t time;
    uint64_t thread;
};

struct QueueTidToPid
{
    uint64_t tid;
    uint64_t pid;
};

enum class PlotFormatType : uint8_t
{
    Number,
    Memory,
    Percentage
};

struct QueuePlotConfig
{
    uint64_t name;
    uint8_t type;
};

struct QueueParamSetup
{
    uint32_t idx;
    uint64_t name;
    uint8_t isBool;
    int32_t val;
};

struct QueueCpuTopology
{
    uint32_t package;
    uint32_t core;
    uint32_t thread;
};

struct QueueHeader
{
    union
    {
        QueueType type;
        uint8_t idx;
    };
};

struct QueueItem
{
    QueueHeader hdr;
    union
    {
        QueueThreadContext threadCtx;
        QueueZoneBegin zoneBegin;
        QueueZoneEnd zoneEnd;
        QueueZoneValidation zoneValidation;
        QueueStringTransfer stringTransfer;
        QueueFrameMark frameMark;
        QueueFrameImage frameImage;
        QueueSourceLocation srcloc;
        QueueZoneText zoneText;
        QueueLockAnnounce lockAnnounce;
        QueueLockTerminate lockTerminate;
        QueueLockWait lockWait;
        QueueLockObtain lockObtain;
        QueueLockRelease lockRelease;
        QueueLockMark lockMark;
        QueuePlotData plotData;
        QueueMessage message;
        QueueMessageColor messageColor;
        QueueGpuNewContext gpuNewContext;
        QueueGpuZoneBegin gpuZoneBegin;
        QueueGpuZoneEnd gpuZoneEnd;
        QueueGpuTime gpuTime;
        QueueMemAlloc memAlloc;
        QueueMemFree memFree;
        QueueCallstackMemory callstackMemory;
        QueueCallstack callstack;
        QueueCallstackAlloc callstackAlloc;
        QueueCallstackFrameSize callstackFrameSize;
        QueueCallstackFrame callstackFrame;
        QueueCrashReport crashReport;
        QueueSysTime sysTime;
        QueueContextSwitch contextSwitch;
        QueueThreadWakeup threadWakeup;
        QueueTidToPid tidToPid;
        QueuePlotConfig plotConfig;
        QueueParamSetup paramSetup;
        QueueCpuTopology cpuTopology;
    };
};

#pragma pack()

static constexpr size_t QueueDataSize[] = {
    sizeof( QueueHeader ) + sizeof( QueueZoneText ),
    sizeof( QueueHeader ) + sizeof( QueueZoneText ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueMessageColor ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueMessageColor ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueCallstackMemory ),
    sizeof( QueueHeader ) + sizeof( QueueCallstack ),
    sizeof( QueueHeader ) + sizeof( QueueCallstackAlloc ),
    sizeof( QueueHeader ) + sizeof( QueueFrameImage ),
    sizeof( QueueHeader ) + sizeof( QueueZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueZoneEnd ),
    sizeof( QueueHeader ) + sizeof( QueueLockWait ),
    sizeof( QueueHeader ) + sizeof( QueueLockObtain ),
    sizeof( QueueHeader ) + sizeof( QueueLockRelease ),
    sizeof( QueueHeader ) + sizeof( QueueLockWait ),
    sizeof( QueueHeader ) + sizeof( QueueLockObtain ),
    sizeof( QueueHeader ) + sizeof( QueueLockRelease ),
    sizeof( QueueHeader ) + sizeof( QueueMemAlloc ),
    sizeof( QueueHeader ) + sizeof( QueueMemFree ),
    sizeof( QueueHeader ) + sizeof( QueueMemAlloc ),
    sizeof( QueueHeader ) + sizeof( QueueMemFree ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneEnd ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneBegin ),
    sizeof( QueueHeader ) + sizeof( QueueGpuZoneEnd ),
    sizeof( QueueHeader ) + sizeof( QueuePlotData ),
    sizeof( QueueHeader ) + sizeof( QueueContextSwitch ),
    sizeof( QueueHeader ) + sizeof( QueueThreadWakeup ),
    sizeof( QueueHeader ) + sizeof( QueueGpuTime ),
    sizeof( QueueHeader ),
    sizeof( QueueHeader ),
    sizeof( QueueHeader ) + sizeof( QueueThreadContext ),
    sizeof( QueueHeader ),
    sizeof( QueueHeader ) + sizeof( QueueCrashReport ),
    sizeof( QueueHeader ) + sizeof( QueueZoneValidation ),
    sizeof( QueueHeader ) + sizeof( QueueFrameMark ),
    sizeof( QueueHeader ) + sizeof( QueueFrameMark ),
    sizeof( QueueHeader ) + sizeof( QueueFrameMark ),
    sizeof( QueueHeader ) + sizeof( QueueSourceLocation ),
    sizeof( QueueHeader ) + sizeof( QueueLockAnnounce ),
    sizeof( QueueHeader ) + sizeof( QueueLockTerminate ),
    sizeof( QueueHeader ) + sizeof( QueueLockMark ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueMessageColor ),
    sizeof( QueueHeader ) + sizeof( QueueMessage ),
    sizeof( QueueHeader ) + sizeof( QueueMessageColor ),
    sizeof( QueueHeader ) + sizeof( QueueGpuNewContext ),
    sizeof( QueueHeader ) + sizeof( QueueCallstackFrameSize ),
    sizeof( QueueHeader ) + sizeof( QueueCallstackFrame ),
    sizeof( QueueHeader ) + sizeof( QueueSysTime ),
    sizeof( QueueHeader ) + sizeof( QueueTidToPid ),
    sizeof( QueueHeader ) + sizeof( QueuePlotConfig ),
    sizeof( QueueHeader ) + sizeof( QueueParamSetup ),
    sizeof( QueueHeader ) + sizeof( QueueCpuTopology ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
    sizeof( QueueHeader ) + sizeof( QueueStringTransfer ),
};

}

namespace tracy
{
using TracyMutex = std::shared_mutex;

}

namespace tracy
{
class GpuCtx;

class Profiler;

class Socket;

class UdpBroadcast;

struct GpuCtxWrapper
{
    GpuCtx* ptr;
};

moodycamel::ConcurrentQueue<QueueItem>::ExplicitProducer* GetToken();

Profiler& GetProfiler();

struct LuaZoneState
{
    uint32_t counter;
    bool active;
};

typedef void(*ParameterCallback)( uint32_t idx, int32_t val );

class Profiler
{
    struct FrameImageQueueItem
    {
        void* image;
        uint64_t frame;
        uint16_t w;
        uint16_t h;
        uint8_t offset;
        bool flip;
    };
public:
    Profiler();
    ~Profiler();
    static __forceinline int64_t GetTime()
    {
        return int64_t( __rdtsc() );
    }
    __forceinline uint32_t GetNextZoneId()
    {
        return m_zoneId.fetch_add( 1, std::memory_order_relaxed );
    }
    static __forceinline QueueItem* QueueSerial()
    {
        auto& p = GetProfiler();
        p.m_serialLock.lock();
        return p.m_serialQueue.prepare_next();
    }
    static __forceinline void QueueSerialFinish()
    {
        auto& p = GetProfiler();
        p.m_serialQueue.commit_next();
        p.m_serialLock.unlock();
    }
    static __forceinline void SendFrameMark( const char* name )
    {
        if( !name ) GetProfiler().m_frameCount.fetch_add( 1, std::memory_order_relaxed );
        if( !GetProfiler().IsConnected() ) return;
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, QueueType::FrameMarkMsg );;
        MemWrite( &item->frameMark.time, GetTime() );
        MemWrite( &item->frameMark.name, uint64_t( name ) );
        __tail.store( __magic + 1, std::memory_order_release );;
    }
    static __forceinline void SendFrameMark( const char* name, QueueType type )
    {
        assert(type == QueueType::FrameMarkMsgStart || type == QueueType::FrameMarkMsgEnd);
        if( !GetProfiler().IsConnected() ) return;
        auto item = QueueSerial();
        MemWrite( &item->hdr.type, type );
        MemWrite( &item->frameMark.time, GetTime() );
        MemWrite( &item->frameMark.name, uint64_t( name ) );
        QueueSerialFinish();
    }
    static __forceinline void SendFrameImage( const void* image, uint16_t w, uint16_t h, uint8_t offset, bool flip )
    {
        auto& profiler = GetProfiler();
        if( !profiler.IsConnected() ) return;
        const auto sz = size_t( w ) * size_t( h ) * 4;
        auto ptr = (char*)tracy_malloc( sz );
        memcpy( ptr, image, sz );
        profiler.m_fiLock.lock();
        auto fi = profiler.m_fiQueue.prepare_next();
        fi->image = ptr;
        fi->frame = profiler.m_frameCount.load( std::memory_order_relaxed ) - offset;
        fi->w = w;
        fi->h = h;
        fi->flip = flip;
        profiler.m_fiQueue.commit_next();
        profiler.m_fiLock.unlock();
    }
    static __forceinline void PlotData( const char* name, int64_t val )
    {
        if( !GetProfiler().IsConnected() ) return;
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, QueueType::PlotData );;
        MemWrite( &item->plotData.name, (uint64_t)name );
        MemWrite( &item->plotData.time, GetTime() );
        MemWrite( &item->plotData.type, PlotDataType::Int );
        MemWrite( &item->plotData.data.i, val );
        __tail.store( __magic + 1, std::memory_order_release );;
    }
    static __forceinline void PlotData( const char* name, float val )
    {
        if( !GetProfiler().IsConnected() ) return;
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, QueueType::PlotData );;
        MemWrite( &item->plotData.name, (uint64_t)name );
        MemWrite( &item->plotData.time, GetTime() );
        MemWrite( &item->plotData.type, PlotDataType::Float );
        MemWrite( &item->plotData.data.f, val );
        __tail.store( __magic + 1, std::memory_order_release );;
    }
    static __forceinline void PlotData( const char* name, double val )
    {
        if( !GetProfiler().IsConnected() ) return;
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, QueueType::PlotData );;
        MemWrite( &item->plotData.name, (uint64_t)name );
        MemWrite( &item->plotData.time, GetTime() );
        MemWrite( &item->plotData.type, PlotDataType::Double );
        MemWrite( &item->plotData.data.d, val );
        __tail.store( __magic + 1, std::memory_order_release );;
    }
    static __forceinline void ConfigurePlot( const char* name, PlotFormatType type )
    {
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, QueueType::PlotConfig );;
        MemWrite( &item->plotConfig.name, (uint64_t)name );
        MemWrite( &item->plotConfig.type, (uint8_t)type );
        GetProfiler().DeferItem( *item );
        __tail.store( __magic + 1, std::memory_order_release );;
    }
    static __forceinline void Message( const char* txt, size_t size, int callstack )
    {
        if( !GetProfiler().IsConnected() ) return;
        auto ptr = (char*)tracy_malloc( size+1 );
        memcpy( ptr, txt, size );
        ptr[size] = '\0';
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, callstack == 0 ? QueueType::Message : QueueType::MessageCallstack );;
        MemWrite( &item->message.time, GetTime() );
        MemWrite( &item->message.text, (uint64_t)ptr );
        __tail.store( __magic + 1, std::memory_order_release );;
        if( callstack != 0 ) tracy::GetProfiler().SendCallstack( callstack );
    }
    static __forceinline void Message( const char* txt, int callstack )
    {
        if( !GetProfiler().IsConnected() ) return;
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, callstack == 0 ? QueueType::MessageLiteral : QueueType::MessageLiteralCallstack );;
        MemWrite( &item->message.time, GetTime() );
        MemWrite( &item->message.text, (uint64_t)txt );
        __tail.store( __magic + 1, std::memory_order_release );;
        if( callstack != 0 ) tracy::GetProfiler().SendCallstack( callstack );
    }
    static __forceinline void MessageColor( const char* txt, size_t size, uint32_t color, int callstack )
    {
        if( !GetProfiler().IsConnected() ) return;
        auto ptr = (char*)tracy_malloc( size+1 );
        memcpy( ptr, txt, size );
        ptr[size] = '\0';
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, callstack == 0 ? QueueType::MessageColor : QueueType::MessageColorCallstack );;
        MemWrite( &item->messageColor.time, GetTime() );
        MemWrite( &item->messageColor.text, (uint64_t)ptr );
        MemWrite( &item->messageColor.r, uint8_t( ( color ) & 0xFF ) );
        MemWrite( &item->messageColor.g, uint8_t( ( color >> 8 ) & 0xFF ) );
        MemWrite( &item->messageColor.b, uint8_t( ( color >> 16 ) & 0xFF ) );
        __tail.store( __magic + 1, std::memory_order_release );;
        if( callstack != 0 ) tracy::GetProfiler().SendCallstack( callstack );
    }
    static __forceinline void MessageColor( const char* txt, uint32_t color, int callstack )
    {
        if( !GetProfiler().IsConnected() ) return;
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, callstack == 0 ? QueueType::MessageLiteralColor : QueueType::MessageLiteralColorCallstack );;
        MemWrite( &item->messageColor.time, GetTime() );
        MemWrite( &item->messageColor.text, (uint64_t)txt );
        MemWrite( &item->messageColor.r, uint8_t( ( color ) & 0xFF ) );
        MemWrite( &item->messageColor.g, uint8_t( ( color >> 8 ) & 0xFF ) );
        MemWrite( &item->messageColor.b, uint8_t( ( color >> 16 ) & 0xFF ) );
        __tail.store( __magic + 1, std::memory_order_release );;
        if( callstack != 0 ) tracy::GetProfiler().SendCallstack( callstack );
    }
    static __forceinline void MessageAppInfo( const char* txt, size_t size )
    {
        auto ptr = (char*)tracy_malloc( size+1 );
        memcpy( ptr, txt, size );
        ptr[size] = '\0';
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, QueueType::MessageAppInfo );;
        MemWrite( &item->message.time, GetTime() );
        MemWrite( &item->message.text, (uint64_t)ptr );
        GetProfiler().DeferItem( *item );
        __tail.store( __magic + 1, std::memory_order_release );;
    }
    static __forceinline void MemAlloc( const void* ptr, size_t size )
    {
        if( !GetProfiler().IsConnected() ) return;
        const auto thread = GetThreadHandle();
        GetProfiler().m_serialLock.lock();
        SendMemAlloc( QueueType::MemAlloc, thread, ptr, size );
        GetProfiler().m_serialLock.unlock();
    }
    static __forceinline void MemFree( const void* ptr )
    {
        if( !GetProfiler().IsConnected() ) return;
        const auto thread = GetThreadHandle();
        GetProfiler().m_serialLock.lock();
        SendMemFree( QueueType::MemFree, thread, ptr );
        GetProfiler().m_serialLock.unlock();
    }
    static __forceinline void MemAllocCallstack( const void* ptr, size_t size, int depth )
    {
        auto& profiler = GetProfiler();
        if( !profiler.IsConnected() ) return;
        const auto thread = GetThreadHandle();
        InitRPMallocThread();
        auto callstack = Callstack( depth );
        profiler.m_serialLock.lock();
        SendMemAlloc( QueueType::MemAllocCallstack, thread, ptr, size );
        SendCallstackMemory( callstack );
        profiler.m_serialLock.unlock();
    }
    static __forceinline void MemFreeCallstack( const void* ptr, int depth )
    {
        auto& profiler = GetProfiler();
        if( !profiler.IsConnected() ) return;
        const auto thread = GetThreadHandle();
        InitRPMallocThread();
        auto callstack = Callstack( depth );
        profiler.m_serialLock.lock();
        SendMemFree( QueueType::MemFreeCallstack, thread, ptr );
        SendCallstackMemory( callstack );
        profiler.m_serialLock.unlock();
    }
    static __forceinline void SendCallstack( int depth )
    {
        auto ptr = Callstack( depth );
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, QueueType::Callstack );;
        MemWrite( &item->callstack.ptr, ptr );
        __tail.store( __magic + 1, std::memory_order_release );;
    }
    static __forceinline void ParameterRegister( ParameterCallback cb ) { GetProfiler().m_paramCallback = cb; }
    static __forceinline void ParameterSetup( uint32_t idx, const char* name, bool isBool, int32_t val )
    {
        moodycamel::ConcurrentQueueDefaultTraits::index_t __magic; auto __token = GetToken(); auto& __tail = __token->get_tail_index(); auto item = __token->enqueue_begin( __magic ); MemWrite( &item->hdr.type, QueueType::ParamSetup );;
        tracy::MemWrite( &item->paramSetup.idx, idx );
        tracy::MemWrite( &item->paramSetup.name, (uint64_t)name );
        tracy::MemWrite( &item->paramSetup.isBool, (uint8_t)isBool );
        tracy::MemWrite( &item->paramSetup.val, val );
        GetProfiler().DeferItem( *item );
        __tail.store( __magic + 1, std::memory_order_release );;
    }
    void SendCallstack( int depth, const char* skipBefore );
    static void CutCallstack( void* callstack, const char* skipBefore );
    static bool ShouldExit();
    __forceinline bool IsConnected() const
    {
        return m_isConnected.load( std::memory_order_acquire );
    }
    __forceinline uint64_t ConnectionId() const
    {
        return m_connectionId.load( std::memory_order_acquire );
    }
    __forceinline void DeferItem( const QueueItem& item )
    {
        m_deferredLock.lock();
        auto dst = m_deferredQueue.push_next();
        memcpy( dst, &item, sizeof( item ) );
        m_deferredLock.unlock();
    }
    void RequestShutdown() { m_shutdown.store( true, std::memory_order_relaxed ); m_shutdownManual.store( true, std::memory_order_relaxed ); }
    bool HasShutdownFinished() const { return m_shutdownFinished.load( std::memory_order_relaxed ); }
    void SendString( uint64_t ptr, const char* str, QueueType type );   // 0x00000001439DB360
    static __forceinline uint64_t AllocSourceLocation( uint32_t line, const char* source, const char* function )
    {
        const auto fsz = strlen( function );
        const auto ssz = strlen( source );
        const uint32_t sz = uint32_t( 4 + 4 + 4 + fsz + 1 + ssz + 1 );
        auto ptr = (char*)tracy_malloc( sz );
        memcpy( ptr, &sz, 4 );
        memset( ptr + 4, 0, 4 );
        memcpy( ptr + 8, &line, 4 );
        memcpy( ptr + 12, function, fsz+1 );
        memcpy( ptr + 12 + fsz + 1, source, ssz + 1 );
        return uint64_t( ptr );
    }
    static __forceinline uint64_t AllocSourceLocation( uint32_t line, const char* source, const char* function, const char* name, size_t nameSz )
    {
        const auto fsz = strlen( function );
        const auto ssz = strlen( source );
        const uint32_t sz = uint32_t( 4 + 4 + 4 + fsz + 1 + ssz + 1 + nameSz );
        auto ptr = (char*)tracy_malloc( sz );
        memcpy( ptr, &sz, 4 );
        memset( ptr + 4, 0, 4 );
        memcpy( ptr + 8, &line, 4 );
        memcpy( ptr + 12, function, fsz+1 );
        memcpy( ptr + 12 + fsz + 1, source, ssz + 1 );
        memcpy( ptr + 12 + fsz + 1 + ssz + 1, name, nameSz );
        return uint64_t( ptr );
    }
private:
    enum class DequeueStatus { DataDequeued, ConnectionLost, QueueEmpty };
    static void LaunchWorker( void* ptr ) { ((Profiler*)ptr)->Worker(); }
    void Worker();
    static void LaunchCompressWorker( void* ptr ) { ((Profiler*)ptr)->CompressWorker(); }
    void CompressWorker();
    void ClearQueues( tracy::moodycamel::ConsumerToken& token );
    void ClearSerial();
    DequeueStatus Dequeue( tracy::moodycamel::ConsumerToken& token );
    DequeueStatus DequeueContextSwitches( tracy::moodycamel::ConsumerToken& token, int64_t& timeStop );
    DequeueStatus DequeueSerial();
    bool AppendData( const void* data, size_t len );
    bool CommitData();
    bool NeedDataSize( size_t len );
    __forceinline void AppendDataUnsafe( const void* data, size_t len )
    {
        memcpy( m_buffer + m_bufferOffset, data, len );
        m_bufferOffset += int( len );
    }
    bool SendData( const char* data, size_t len );
    void SendLongString( uint64_t ptr, const char* str, size_t len, QueueType type );
    void SendSourceLocation( uint64_t ptr );   // 0x00000001439DDE10
    void SendSourceLocationPayload( uint64_t ptr );
    void SendCallstackPayload( uint64_t ptr );
    void SendCallstackAlloc( uint64_t ptr );
    void SendCallstackFrame( uint64_t ptr );   // 0x00000001439DE2B0
    bool HandleServerQuery();
    void HandleDisconnect();   // 0x00000001439DE560
    void HandleParameter( uint64_t payload );   // 0x00000001439DE860
    void CalibrateTimer();
    void CalibrateDelay();
    void ReportTopology();
    static __forceinline void SendCallstackMemory( void* ptr )
    {
        auto item = GetProfiler().m_serialQueue.prepare_next();
        MemWrite( &item->hdr.type, QueueType::CallstackMemory );
        MemWrite( &item->callstackMemory.ptr, (uint64_t)ptr );
        GetProfiler().m_serialQueue.commit_next();
    }
    static __forceinline void SendMemAlloc( QueueType type, const uint64_t thread, const void* ptr, size_t size )
    {
        assert(type == QueueType::MemAlloc || type == QueueType::MemAllocCallstack);
        auto item = GetProfiler().m_serialQueue.prepare_next();
        MemWrite( &item->hdr.type, type );
        MemWrite( &item->memAlloc.time, GetTime() );
        MemWrite( &item->memAlloc.thread, thread );
        MemWrite( &item->memAlloc.ptr, (uint64_t)ptr );
        if( compile_time_condition<sizeof( size ) == 4>::value )
        {
            memcpy( &item->memAlloc.size, &size, 4 );
            memset( &item->memAlloc.size + 4, 0, 2 );
        }
        else
        {
            assert(sizeof( size ) == 8);
            memcpy( &item->memAlloc.size, &size, 6 );
        }
        GetProfiler().m_serialQueue.commit_next();
    }
    static __forceinline void SendMemFree( QueueType type, const uint64_t thread, const void* ptr )
    {
        assert(type == QueueType::MemFree || type == QueueType::MemFreeCallstack);
        auto item = GetProfiler().m_serialQueue.prepare_next();
        MemWrite( &item->hdr.type, type );
        MemWrite( &item->memFree.time, GetTime() );
        MemWrite( &item->memFree.thread, thread );
        MemWrite( &item->memFree.ptr, (uint64_t)ptr );
        GetProfiler().m_serialQueue.commit_next();
    }
    double m_timerMul;
    uint64_t m_resolution;
    uint64_t m_delay;
    std::atomic<int64_t> m_timeBegin;
    uint64_t m_mainThread;
    uint64_t m_epoch;
    std::atomic<bool> m_shutdown;
    std::atomic<bool> m_shutdownManual;
    std::atomic<bool> m_shutdownFinished;
    Socket* m_sock;
    UdpBroadcast* m_broadcast;
    bool m_noExit;
    std::atomic<uint32_t> m_zoneId;
    uint64_t m_threadCtx;
    int64_t m_refTimeThread;
    int64_t m_refTimeSerial;
    int64_t m_refTimeCtx;
    int64_t m_refTimeGpu;
    void* m_stream;
    char* m_buffer;
    int m_bufferOffset;
    int m_bufferStart;
    QueueItem* m_itemBuf;
    char* m_lz4Buf;
    FastVector<QueueItem> m_serialQueue, m_serialDequeue;
    TracyMutex m_serialLock;
    FastVector<FrameImageQueueItem> m_fiQueue, m_fiDequeue;
    TracyMutex m_fiLock;
    std::atomic<uint64_t> m_frameCount;
    std::atomic<bool> m_isConnected;
    std::atomic<uint64_t> m_connectionId;
    TracyMutex m_deferredLock;
    FastVector<QueueItem> m_deferredQueue;
    void ProcessSysTime();
    SysTime m_sysTime;
    uint64_t m_sysTimeLast = 0;
    ParameterCallback m_paramCallback;
};

}

namespace tracy
{
void SysTraceSendExternalName( uint64_t thread );   // 0x00000001439F2A00

}

namespace tracy
{
struct ProducerWrapper
{
    tracy::moodycamel::ConcurrentQueue<QueueItem>::ExplicitProducer* ptr;
};

struct ThreadHandleWrapper
{
    uint64_t val;
};

enum { QueuePrealloc = 256 * 1024 };

extern moodycamel::ConcurrentQueue<QueueItem> s_queue;

thread_local moodycamel::ProducerToken s_token_detail( s_queue );

thread_local ProducerWrapper s_token { s_queue.get_explicit_producer( s_token_detail ) };

thread_local ThreadHandleWrapper s_threadHandle { detail::GetThreadHandleImpl() };

moodycamel::ConcurrentQueue<QueueItem> s_queue( QueuePrealloc );

thread_local GpuCtxWrapper s_gpuCtx { nullptr };

thread_local LuaZoneState s_luaZoneState { 0, false };

bool DontExit();   // 0x00000001439E0980

#line 2209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp"
// 0x00000001439DE2D0
bool Profiler::HandleServerQuery() {
    uint8_t type;
    if( !m_sock->Read( &type, sizeof( type ), 10, DontExit ) ) return false;

    uint64_t ptr;
    if( !m_sock->Read( &ptr, sizeof( ptr ), 10, DontExit ) ) return false;

    switch( type )
    {
    case ServerQueryString:
        SendString( ptr, (const char*)ptr, QueueType::StringData );
        break;
    case ServerQueryThreadString:
        if( ptr == m_mainThread )
        {
            SendString( ptr, "Main thread", QueueType::ThreadName );
        }
        else
        {
            SendString( ptr, GetThreadName( ptr ), QueueType::ThreadName );
        }
        break;
    case ServerQuerySourceLocation:
        SendSourceLocation( ptr );
        break;
    case ServerQueryPlotName:
        SendString( ptr, (const char*)ptr, QueueType::PlotName );
        break;
    case ServerQueryTerminate:
        return false;
    case ServerQueryCallstackFrame:
        SendCallstackFrame( ptr );
        break;
    case ServerQueryFrameName:
        SendString( ptr, (const char*)ptr, QueueType::FrameName );
        break;
    case ServerQueryDisconnect:
        HandleDisconnect();
        return false;

    case ServerQueryExternalName:
        SysTraceSendExternalName( ptr );
        break;

    case ServerQueryParameter:
        HandleParameter( ptr );
        break;
    default:
#line 2320
        assert(false);
        break;
    }

    return true;
}

}

namespace tracy
{
void SysTraceSendExternalName( uint64_t thread );

}

namespace tracy
{
__declspec(align(4)) struct atomic32_t {
 volatile int32_t nonatomic;
};

typedef struct atomic32_t atomic32_t;

__declspec(align(8)) struct atomic64_t {
 volatile int64_t nonatomic;
};

typedef struct atomic64_t atomic64_t;

__declspec(align(8)) struct atomicptr_t {
 volatile void* nonatomic;
};

typedef struct atomicptr_t atomicptr_t;

}

