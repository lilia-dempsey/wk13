import pyvicsek

model = pyvicsek.Wrapper(noise=0.15)
result = model.run()

print(result.stdout)
print(result.stderr)

