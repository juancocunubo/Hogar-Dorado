from flask import Flask, render_template_string

app = Flask(__name__)

# ======= PLANTILLA BASE =======

base_html = """
<!DOCTYPE html>
<html lang="es">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>{{ titulo }} – Hogar Dorado</title>
  <style>
    body {margin:0; font-family:"Segoe UI",Arial,sans-serif; background:#faf8f4; color:#333; line-height:1.6;}
    header {background:#88b04b; color:white; padding:30px 20px; text-align:center;}
    nav {background:#f4ede4; text-align:center; padding:10px 0;}
    nav a {color:#333; text-decoration:none; margin:0 15px; font-weight:bold;}
    nav a:hover {color:#88b04b;}
    section {padding:40px 20px; max-width:1000px; margin:auto;}
    h2 {color:#557a38; text-align:center; margin-bottom:20px;}
    footer {background:#557a38; color:white; text-align:center; padding:20px;}
    .btn {display:inline-block; background:#88b04b; color:white; padding:10px 20px; border-radius:5px; text-decoration:none; margin-top:15px;}
    .btn:hover {background:#6e913c;}
  </style>
</head>
<body>
  <header>
    <h1>Hogar Dorado</h1>
    <p>Cuidamos con Amor</p>
  </header>

  <nav>
    <a href="/">Inicio</a>
    <a href="/quienes">Quiénes Somos</a>
    <a href="/servicios">Servicios</a>
    <a href="/galeria">Galería</a>
    <a href="/testimonios">Testimonios</a>
    <a href="/contacto">Contacto</a>
  </nav>

  <section>
    {{ contenido }}
  </section>

  <footer>© 2025 Hogar Dorado. Todos los derechos reservados.</footer>
</body>
</html>
"""

# ======= PÁGINAS =======
@app.route("/")
def inicio():
    contenido = """
    <h2>Bienvenidos</h2>
    <p>En <strong>Hogar Dorado</strong> ofrecemos un ambiente cálido, familiar y seguro para nuestros abuelos.
    Brindamos atención profesional, respeto y cariño para que vivan con dignidad y alegría cada día.</p>
    """
    return render_template_string(base_html, titulo="Inicio", contenido=contenido)

@app.route("/quienes")
def quienes():
    contenido = """
    <h2>Quiénes Somos</h2>
    <p>Somos un equipo interdisciplinario dedicado al cuidado integral de los adultos mayores.
    Nuestra misión es ofrecer bienestar físico, emocional y social en un entorno acogedor,
    donde cada residente se sienta en casa.</p>
    """
    return render_template_string(base_html, titulo="Quiénes Somos", contenido=contenido)

@app.route("/servicios")
def servicios():
    contenido = """
    <h2>Servicios</h2>
    <ul style="list-style:none; padding:0;">
      <li style="background:#f0f6ea; margin:10px 0; padding:10px 15px; border-left:5px solid #88b04b;">Atención médica y enfermería 24 h</li>
      <li style="background:#f0f6ea; margin:10px 0; padding:10px 15px; border-left:5px solid #88b04b;">Alimentación balanceada adaptada a cada necesidad</li>
      <li style="background:#f0f6ea; margin:10px 0; padding:10px 15px; border-left:5px solid #88b04b;">Actividades recreativas y culturales</li>
      <li style="background:#f0f6ea; margin:10px 0; padding:10px 15px; border-left:5px solid #88b04b;">Fisioterapia y estimulación cognitiva</li>
      <li style="background:#f0f6ea; margin:10px 0; padding:10px 15px; border-left:5px solid #88b04b;">Habitaciones individuales y compartidas</li>
      <li style="background:#f0f6ea; margin:10px 0; padding:10px 15px; border-left:5px solid #88b04b;">Acompañamiento familiar constante</li>
    </ul>
    """
    return render_template_string(base_html, titulo="Servicios", contenido=contenido)

@app.route("/galeria")
def galeria():
    contenido = """
    <h2>Galería</h2>
    <p style="text-align:center;">Aquí podrás ver fotografías de nuestras instalaciones, jardines y actividades diarias.</p>
    <p style="text-align:center;">(Agrega tus imágenes aquí más adelante)</p>
    """
    return render_template_string(base_html, titulo="Galería", contenido=contenido)

@app.route("/testimonios")
def testimonios():
    contenido = """
    <h2>Testimonios</h2>
    <blockquote style="border-left:4px solid #88b04b; padding-left:10px; background:#fff;">
      “Mi mamá está feliz en Hogar Dorado. El cariño con que la tratan es increíble.” – Ana María G.
    </blockquote>
    <blockquote style="border-left:4px solid #88b04b; padding-left:10px; background:#fff;">
      “Un lugar lleno de paz, atención profesional y amor verdadero.” – Ricardo P.
    </blockquote>
    """
    return render_template_string(base_html, titulo="Testimonios", contenido=contenido)

@app.route("/contacto")
def contacto():
    contenido = """
    <h2>Contacto</h2>
    <p>📍 Calle 123 #45-67, Bogotá, Colombia</p>
    <p>📞 +57 300 123 4567</p>
    <p>✉️ <a href="mailto:contacto@hogardorado.com">contacto@hogardorado.com</a></p>
    <a href="https://wa.me/573001234567" target="_blank" class="btn">Escríbenos por WhatsApp</a>
    """
    return render_template_string(base_html, titulo="Contacto", contenido=contenido)

# ======= EJECUCIÓN =======
if __name__ == "__main__":
    app.run(host="0.0.0.0", port=5001, debug=True)
