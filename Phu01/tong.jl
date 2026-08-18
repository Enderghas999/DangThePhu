data = parse.(Int, split(read(stdin, String)))

n = data[1]
a = data[2:n+1]

tong = sum(a)
maxv = maximum(a)

println(tong, " ", maxv)