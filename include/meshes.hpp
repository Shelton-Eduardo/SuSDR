#include <cstddef>
#include <cstdint>
#include <ostream>

template <typename T = float>
	requires std::is_arithmetic_v<T>
struct Vertex{
	T x;
	T y;
	T z;
	
	// Constructors
	constexpr Vertex() = default;
	constexpr Vertex(T coordinate_x, T coordinate_y, T coordinate_z);
	Vertex(const Vertex& source);
	Vertex(Vertex&& source) noexcept;
	Vertex& operator=(const Vertex& source);
	Vertex& operator=(Vertex&& source) noexcept;

	~Vertex() noexcept = default;

	// Friend Functions
	friend Vertex operator+(const Vertex& lhs, const Vertex& rhs);
	friend Vertex operator-(const Vertex& lhs, const Vertex& rhs);
	friend Vertex operator*(const Vertex& lhs, const Vertex& rhs);
	template <typename N>
		requires std::is_arithmetic_v<N>
	friend Vertex operator*(const Vertex& lhs, N rhs);
	friend Vertex operator/(const Vertex& lhs, const Vertex& rhs);
	template <typename N>
		requires std::is_arithmetic_v<N>
	friend Vertex operator/(const Vertex& lhs, N rhs);

	friend std::ostream& operator<<(std::ostream& printer, const Vertex& source);
};

struct Edge{
	std::uint64_t vertexes[2];
};

struct